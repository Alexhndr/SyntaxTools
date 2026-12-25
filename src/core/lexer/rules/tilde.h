#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_TILDE_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_TILDE_H


#include "../rule.h"


// Rule that parses tilde symbol ('~')
class stLrTilde final : public stLxRule {
public:
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_TILDE_H
