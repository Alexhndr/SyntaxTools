#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_FULL_STOP_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_FULL_STOP_H


#include "../rule.h"


// Rule that parses full stop symbol ('.')
class stLrFullStop final : public stLxRule {
public:
    void CheckCanReadKeyword(stLxStreamReader& streamReader) const override;
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_FULL_STOP_H
