#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_COMMA_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_COMMA_H


#include "../rule.h"


// Rule that parses comma symbol (',')
class stLrComma final : public stLxRule {
public:
    void CheckCanReadSignedFloat(stLxStreamReader& streamReader) const override;
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_COMMA_H
