#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_AN_RIGHT_PARENTHESIS_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_AN_RIGHT_PARENTHESIS_H


#include "../rule.h"


// Rule that parses right parenthesis symbol (')') inside the additional preprocessor code
class stLrAnRightParenthesis final : public stLxRule {
public:
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_AN_RIGHT_PARENTHESIS_H
