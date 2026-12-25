#include <functional>

#include "../common/exceptions.h"
#include "rules.h"
#include "lexer.h"


using stLrConstRef = std::reference_wrapper<const stLxRule>;
using stLrConstRefVector = std::vector<stLrConstRef>;


static const stLrAnAmpersand lrAnAmpersand;
static const stLrAnKeyword lrAnKeyword;
static const stLrAnLeftParenthesis lrAnLeftParenthesis;
static const stLrAnRightParenthesis lrAnRightParenthesis;
static const stLrAnString lrAnString;
static const stLrAsterisk lrAsterisk;
static const stLrColon lrColon;
static const stLrComma lrComma;
static const stLrComment lrComment;
static const stLrDate lrDate;
static const stLrEquals lrEquals;
static const stLrFloat lrFloat;
static const stLrFullStop lrFullStop;
static const stLrGreater lrGreater;
static const stLrGreaterOrEquals lrGreaterOrEquals;
static const stLrKeywordOrIdentifier lrKeywordOrIdentifier;
static const stLrLeftParenthesis lrLeftParenthesis;
static const stLrLeftSquareBracket lrLeftSquareBracket;
static const stLrLess lrLess;
static const stLrLessOrEquals lrLessOrEquals;
static const stLrMinus lrMinus;
static const stLrNewline lrNewline;
static const stLrNotEquals lrNotEquals;
static const stLrPercent lrPercent;
static const stLrPlus lrPlus;
static const stLrQuestionMark lrQuestionMark;
static const stLrRightParenthesis lrRightParenthesis;
static const stLrRightSquareBracket lrRightSquareBracket;
static const stLrSemicolon lrSemicolon;
static const stLrSignedFloat lrSignedFloat;
static const stLrSolidus lrSolidus;
static const stLrSingleLineString lrSingleLineString;
static const stLrStringBeginning lrStringBeginning;
static const stLrStringContinuation lrStringContinuation;
static const stLrStringEnding lrStringEnding;
static const stLrPpKeywordOrIdentifier lrPpKeywordOrIdentifier;
static const stLrPpLeftParenthesis lrPpLeftParenthesis;
static const stLrPpNumberSign lrPpNumberSign;
static const stLrPpRightParenthesis lrPpRightParenthesis;
static const stLrTilde lrTilde;
static const stLrWhitespace lrWhitespace;


static const stLrConstRefVector annotationRules = stLrConstRefVector{
    // Optimization
    // It's necessary to put some the most frequent rules first, not in alphabetical order, to break the cycle that
    // finds them faster
    lrWhitespace,
    lrNewline,
    lrAnKeyword,
    lrComment,
    
    lrAnLeftParenthesis,
    lrAnRightParenthesis,
    lrAnString};


static const stLrConstRefVector mainRules = stLrConstRefVector{
    // Optimization
    // It's necessary to put some the most frequent rules first, not in alphabetical order, to break the cycle that
    // finds them faster
    lrWhitespace,
    lrNewline,
    lrKeywordOrIdentifier,
    lrComment,
    
    // The rule 'stLrGreaterOrEquals' must be before the rule 'stLrGreater' because otherwise the rule
    // 'stLrGreater' is found insted of the rule 'stLrGreaterOrEquals': the tokens of the rule
    // 'stLrGreaterOrEquals' starts with the token of the rule 'stLrGreater'
    lrGreaterOrEquals,
    
    // The rule 'stLrLessOrEquals' must be before the rule 'stLrLess' because otherwise the rule
    // 'stLrLess' is found insted of the rule 'stLrLessOrEquals': the tokens of the rule 'stLrLessOrEquals'
    // starts with the token of the rule 'stLrLess'
    lrLessOrEquals,
    
    // The rule 'stLrNotEquals' must be before the rule 'stLrLess' because otherwise the rule 'stLrLess' is
    // found insted of the rule 'stLrNotEquals': the tokens of the rule 'stLrNotEquals' starts with the token of
    // the rule 'stLrLess'
    lrNotEquals,
    
    // The rule 'stLrSignedFloat' must be before the rules 'stLrMinus' and 'stLrPlus' because otherwise the
    // rule 'stLrMinus' or 'stLrPlus' is found insted of the rule 'stLrSignedFloat': the tokens of the rule
    // 'stLrSignedFloat' starts with the token of the rule 'stLrMinus' or 'stLrPlus'
    lrSignedFloat,
    
    lrAsterisk,
    lrColon,
    lrComma,
    lrDate,
    lrEquals,
    lrFloat,
    lrFullStop,
    lrGreater,
    lrLeftParenthesis,
    lrLeftSquareBracket,
    lrLess,
    lrMinus,
    lrPercent,
    lrPlus,
    lrAnAmpersand,
    lrPpNumberSign,
    lrRightParenthesis,
    lrRightSquareBracket,
    lrSemicolon,
    lrStringBeginning,
    lrStringContinuation,
    lrStringEnding,
    lrSingleLineString,
    lrSolidus,
    lrQuestionMark,
    lrTilde};


static const stLrConstRefVector preprocessorRules = stLrConstRefVector{
    // Optimization
    // It's necessary to put some the most frequent rules first, not in alphabetical order, to break the cycle that
    // finds them faster
    lrWhitespace,
    lrNewline,
    lrPpKeywordOrIdentifier,
    lrComment,
    
    lrPpLeftParenthesis,
    lrPpRightParenthesis};


// Parses lexer stream 'stream' to token array 'tokens' only by set of lexer rules 'ruleGroup'
bool stCheckInRuleGroup(stLxStreamReader& streamReader, const stLrConstRefVector& ruleGroup,
    stTokenStream& tokenStream) {
    for (const stLrConstRef rule : ruleGroup) {
        stToken token;
        if (!rule.get().Check(streamReader, token)) {
            continue;
        }
        
        token.location.value().indexOfFirstTkn = tokenStream.size();
        tokenStream.emplace_back(token);
        return true;
    }
    
    return false;
}


bool stCurrentStreamReaderPosition(stLxStreamReader& streamReader, stTokenStream& tokenStream) {
    switch (streamReader.GetState()) {
    case stLxStreamReader::State::main:
        return stCheckInRuleGroup(streamReader, mainRules, tokenStream);
    
    case stLxStreamReader::State::term:
        return stCheckInRuleGroup(streamReader, preprocessorRules, tokenStream);
    
    case stLxStreamReader::State::directive:
        return stCheckInRuleGroup(streamReader, annotationRules, tokenStream);
    
    default:
        stThrowErrorUnreachableCode();
    }
    
    return false;
}


bool stLexer::FillTokenStream(const std::wstring& string, stTokenStream& tokenStream) {
    stLxStreamReader streamReader(string);
    while (!streamReader.IsDone()) {
        if (!stCurrentStreamReaderPosition(streamReader, tokenStream)) {
            return false;
        }
    }
    
    return true;
}
