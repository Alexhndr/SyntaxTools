#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_SEMICOLON_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_SEMICOLON_H


#include "../rule.h"


// Rule that parses semicolon symbol (';')
class stLrSemicolon final : public stLxRule {
public:
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_SEMICOLON_H
