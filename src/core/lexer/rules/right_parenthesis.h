#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_RIGHT_PARENTHESIS_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_RIGHT_PARENTHESIS_H


#include "../rule.h"


// Rule that parses right parenthesis symbol (')')
class stLrRightParenthesis final : public stLxRule {
public:
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_RIGHT_PARENTHESIS_H
