#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_AN_KEYWORD_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_AN_KEYWORD_H


#include "../rule.h"


// Rule that parses keyword inside the main preprocessor code
// The keyword list:
//     'AtClient',
//     'AtServer',
//     'AtServerNoContext',
//     'AtClientAtServerNoContext',
//     'AtClientAtServer',
//     'Before',
//     'After',
//     'Instead'
//
// All keywords have both latin and cyrillic versions
class stLrAnKeyword final : public stLxRule {
public:
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_AN_KEYWORD_H
