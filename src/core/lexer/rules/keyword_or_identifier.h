#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_IDENTIFIER_OR_KEYWORD_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_IDENTIFIER_OR_KEYWORD_H


#include "../rule.h"


// Rule that parses identifier of some code entity, i. e. a variable or procedure name, or keyword
// The keyword list:
//     'If',
//     'Then',
//     'ElsIf',
//     'Else',
//     'EndIf',
//     'And',
//     'Or',
//     'Not',
//     'Var',
//     'Export',
//     'Procedure',
//     'Val',
//     'Return',
//     'EndProcedure',
//     'Function',
//     'EndFunction',
//     'For',
//     'To',
//     'Do',
//     'Break',
//     'Continue',
//     'EndDo',
//     'Each',
//     'In',
//     'While',
//     'Try',
//     'Except',
//     'Raise',
//     'EndTry',
//     'Goto',
//     'New',
//     'Execute',
//     'Async',
//     'Await',
//     'AddHandler',
//     'RemoveHandler',
//     'Null',
//     'Undefined',
//     'False',
//     'True'
//
// All keywords except 'Null' have both latin and cyrillic versions
//
// Example of the identifier: 'Identifier_1'
class stLrKeywordOrIdentifier final : public stLxRule {
public:
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_IDENTIFIER_OR_KEYWORD_H
