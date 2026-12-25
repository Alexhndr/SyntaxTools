#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_LEFT_SQUARE_BRACKET_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_LEFT_SQUARE_BRACKET_H


#include "../rule.h"


// Rule that parses left square bracket symbol ('[')
class stLrLeftSquareBracket final : public stLxRule {
public:
    void CheckCanReadSignedFloat(stLxStreamReader& streamReader) const override;
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};



#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_LEFT_SQUARE_BRACKET_H
