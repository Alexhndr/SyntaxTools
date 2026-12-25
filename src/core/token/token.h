// Token is a sequence of some characters
// The token is a unit of result of parsing a string by lexer. It's a non-terminal in terms of lexer
// The token is a minimal part of parsing a token stream by parser. It's a terminal in terms of parser


#ifndef SYNTAX_TOOLS_SRC_CORE_TOKEN_TOKEN_H
#define SYNTAX_TOOLS_SRC_CORE_TOKEN_TOKEN_H


#include <optional>
#include <string>
#include <utility>

#include "../location/location.h"


enum class stTokenType {
    none,                          // Empty token
    addHandler,                    // 'AddHandler' keyword. It has both latin and cyrillic versions
    and_,                          // 'And' keyword. It has both latin and cyrillic versions
    anAmpersand,                   // Ampersand symbol ('&'), which declares an additional preprocessor code
    
    anKwAfter,                     // 'After' keyword inside the additional preprocessor code. It has
                                   // both latin and cyrillic versions
    
    anKwAtClient,                  // 'AtClient' keyword inside the additional preprocessor code. It
                                   // has both latin and cyrillic versions
    
    anKwAtClientAtServer,          // 'AtClientAtServer' keyword inside the additional preprocessor
                                   // code. It has both latin and cyrillic versions
    
    anKwAtClientAtServerNoContext, // 'AtClientAtServerNoContext' keyword inside the additional
                                   // preprocessor code. It has both latin and cyrillic versions
    
    anKwAtServer,                  // 'AtServer' keyword inside the additional preprocessor code. It
                                   // has both latin and cyrillic versions
    
    anKwAtServerNoContext,         // 'AtServerNoContext' keyword inside the additional preprocessor
                                   // code. It has both latin and cyrillic versions
    
    anKwBefore,                    // 'Before' keyword inside the additional preprocessor code. It has
                                   // both latin and cyrillic versions
    
    anKwInstead,                   // 'Instead' keyword inside the additional preprocessor code. It has
                                   // both latin and cyrillic versions
    
    anLeftParenthesis,             // Left parenthesis symbol ('(') inside the additional preprocessor
                                   // code
    
    anRightParenthesis,            // Right parenthesis symbol (')') inside the additional preprocessor
                                   // code
    
    anString,                      // String literal inside the additional preprocessor code
                                   // Example: '\"Procedure_1\"'
    
    asterisk,                      // Asterisk symbol ('*')
    async,                         // 'Async' keyword. It has both latin and cyrillic versions
    await,                         // 'Await' keyword. It has both latin and cyrillic versions
    break_,                        // 'Break' keyword. It has both latin and cyrillic versions
    colon,                         // Colon symbol (':')
    comma,                         // Comma symbol (',')
    
    comment,                       // Comment
                                   // Example: '// Comment A'
    
    continue_,                     // 'Continue' keyword. It has both latin and cyrillic versions
    
    date,                          // Date and time (optionally) literal
                                   // Example: '20000101000000'
    
    do_,                           // 'Do' keyword. It has both latin and cyrillic versions
    each,                          // 'Each' keyword. It has both latin and cyrillic versions
    else_,                         // 'Else' keyword. It has both latin and cyrillic versions
    elseIf,                        // 'ElseIf' keyword. It has both latin and cyrillic versions
    endDo,                         // 'EndDo' keyword. It has both latin and cyrillic versions
    endFunction,                   // 'EndFunction' keyword. It has both latin and cyrillic versions
    endIf,                         // 'EndIf' keyword. It has both latin and cyrillic versions
    endProcedure,                  // 'EndProcedure' keyword. It has both latin and cyrillic versions
    endTry,                        // 'EndTry' keyword. It has both latin and cyrillic versions
    equals,                        // Equals symbol ('=')
    except,                        // 'Except' keyword. It has both latin and cyrillic versions
    execute,                       // 'Execute' keyword. It has both latin and cyrillic versions
    export_,                       // 'Export' keyword. It has both latin and cyrillic versions
    false_,                        // 'False' keyword. It has both latin and cyrillic versions
    
    float_,                        // Float literal
                                   // Example: '10.00'
    
    for_,                          // 'For' keyword. It has both latin and cyrillic versions
    fullStop,                      // Full stop symbol ('.')
    function,                      // 'Function' keyword. It has both latin and cyrillic versions
    goto_,                         // 'Goto' keyword. It has both latin and cyrillic versions
    greater,                       // Greater symbol ('>')
    greaterOrEquals,               // Greater or equals symbol ('>=')
    
    identifier,                    // Identifier of some code entity, i. e. a variable or procedure name
                                   // Example: 'Identifier_1'
    
    if_,                           // 'If' keyword. It has both latin and cyrillic versions
    in,                            // 'In' keyword. It has both latin and cyrillic versions
    leftParenthesis,               // Left parenthesis symbol ('(')
    leftSquareBracket,             // Left square bracket symbol ('[')
    less,                          // Less symbol ('<')
    lessOrEquals,                  // Less or equals symbol ('<=')
    minus,                         // Minus symbol ('-')
    new_,                          // 'New' keyword. It has both latin and cyrillic versions
    
    newline,                       // Newline character (carriage return symbol (optionally) and line
                                   // feed symbol (new line symbol))
                                   // Example: '\r\n'
    
    not_,                          // 'Not' keyword. It has both latin and cyrillic versions
    notEquals,                     // Not equals symbol ('<>')
    null,                          // 'Null' keyword
    or_,                           // 'Or' keyword. It has both latin and cyrillic versions
    percent,                       // Percent symbol ('%')
    plus,                          // Plus symbol ('+')
    
    ppIdentifier,                  // Identifier of some code entity, i. e. a region name, inside the
                                   // main preprocessor code
                                   // Example: 'Region_1'
    
    ppKwAnd,                       // 'And' keyword inside the main preprocessor code. It has both
                                   // latin and cyrillic versions
    
    ppKwAtClient,                  // 'AtClient' keyword inside the main preprocessor code. It has both
                                   // latin and cyrillic versions
    
    ppKwAtServer,                  // 'AtServer' keyword inside the main preprocessor code. It has both
                                   // latin and cyrillic versions
    
    ppKwClient,                    // 'Client' keyword inside the main preprocessor code. It has both
                                   // latin and cyrillic versions
    
    ppKwElse,                      // 'Else' keyword inside the main preprocessor code. It has both
                                   // latin and cyrillic versions
    
    ppKwElseIf,                    // 'ElseIf' keyword inside the main preprocessor code. It has both
                                   // latin and cyrillic versions
    
    ppKwEndIf,                     // 'EndIf' keyword inside the main preprocessor code. It has both
                                   // latin and cyrillic versions
    
    ppKwEndRegion,                 // 'EndRegion' keyword inside the main preprocessor code. It has
                                   // both latin and cyrillic versions
    
    ppKwExternalConnection,        // 'ExternalConnection' keyword inside the main preprocessor code.
                                   // It has both latin and cyrillic versions
    
    ppKwIf,                        // 'If' keyword inside the main preprocessor code. It has both latin
                                   // and cyrillic versions
    
    ppKwMobileAppClient,           // 'MobileAppClient' keyword inside the main preprocessor code. It
                                   // has both latin and cyrillic versions
    
    ppKwMobileAppServer,           // 'MobileAppServer' keyword inside the main preprocessor code. It
                                   // has both latin and cyrillic versions
    
    ppKwNot,                       // 'Not' keyword inside the main preprocessor code. It has both
                                   // latin and cyrillic versions
    
    ppKwOr,                        // 'Or' keyword inside the main preprocessor code. It has both latin
                                   // and cyrillic versions
    
    ppKwRegion,                    // 'Region' keyword inside the main preprocessor code. It has both
                                   // latin and cyrillic versions
    
    ppKwServer,                    // 'Server' keyword inside the main preprocessor code. It has both
                                   // latin and cyrillic versions
    
    ppKwThen,                      // 'Then' keyword inside the main preprocessor code. It has both
                                   // latin and cyrillic versions
    
    ppKwThickClientManagedApp,     // 'ThickClientManagedApplication' keyword inside the main
                                   // preprocessor code. It has both latin and cyrillic versions
    
    ppKwThickClientOrdinaryApp,    // 'ThickClientOrdinaryApplication' keyword inside the main
                                   // preprocessor code. It has both latin and cyrillic versions
    
    ppKwThinClient,                // 'ThinClient' keyword inside the main preprocessor code. It has
                                   // both latin and cyrillic versions
    
    ppKwWebClient,                 // 'WebClient' keyword inside the main preprocessor code. It has
                                   // both latin and cyrillic versions
    
    ppLeftParenthesis,             // Left parenthesis symbol ('(') inside the main preprocessor code
    ppNumberSign,                  // Number sign symbol ('#'), which declares a main preprocessor code
    ppRightParenthesis,            // Right parenthesis symbol (')') inside the main preprocessor code
    procedure,                     // 'Procedure' keyword. It has both latin and cyrillic versions
    questionMark,                  // Question mark symbol ('?')
    raise,                         // 'Raise' keyword. It has both latin and cyrillic versions
    removeHandler,                 // 'RemoveHandler' keyword. It has both latin and cyrillic versions
    return_,                       // 'Return' keyword. It has both latin and cyrillic versions
    rightParenthesis,              // Right parenthesis symbol (')')
    rightSquareBracket,            // Right square bracket symbol (']')
    semicolon,                     // Semicolon symbol (';')
    
    signedFloat,                   // Signed float literal
                                   // Example: '+10.00'
    
    singleLineString,              // Single-line string literal
                                   // Example: '\"String\"'
    
    solidus,                       // Solidus symbol ('/')
    
    stringBeginning,               // Beginning of multiline string literal
                                   // Example: '\"Beginning'
    
    stringContinuation,            // Continuation of multiline string literal
                                   // Example: '|Continuation'
    
    stringEnding,                  // Ending of multiline string literal
                                   // Example: '|Ending\"'
    
    then,                          // 'Then' keyword. It has both latin and cyrillic versions
    tilde,                         // Tilde symbol ('~')
    to,                            // 'To' keyword. It has both latin and cyrillic versions
    true_,                         // 'True' keyword. It has both latin and cyrillic versions
    try_,                          // 'Try' keyword. It has both latin and cyrillic versions
    undefined,                     // 'Undefined' keyword. It has both latin and cyrillic versions
    val,                           // 'Val' keyword. It has both latin and cyrillic versions
    var,                           // 'Var' keyword. It has both latin and cyrillic versions
    while_,                        // 'While' keyword. It has both latin and cyrillic versions
    
    whitespace                     // Sequence of whitespace symbols, i. e. space or tabulation
                                   // Example: '    '
};


struct stToken {
    using TypePair = std::pair<stTokenType, bool>;
    
    explicit stToken() = default;
    explicit stToken(stTokenType type_, uint32_t indexOfFirstChr, uint32_t lengthInChrs, uint32_t lineNumber,
        uint32_t indexOfFirstChrAtLine);
    
    bool IsEmpty() const { return type == stTokenType::none; }
    void SetFromToken(const stToken& token);
    
    static stTokenType GetTypeForDirectiveString(const std::wstring& string, int position, int count);
    static stTokenType GetTypeForTermString(const std::wstring& string, int position, int count);
    static TypePair GetTypePairForString(const std::wstring& string, int position, int count, bool canReadKeyword);
    
    stTokenType type = stTokenType::none;
    
    // Location of the token in the parsed string and in the token stream
    std::optional<stLocation> location;
};


#endif // SYNTAX_TOOLS_SRC_CORE_TOKEN_TOKEN_H
