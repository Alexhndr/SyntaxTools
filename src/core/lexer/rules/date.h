#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_DATE_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_DATE_H


#include "../rule.h"


// Rule that parses date and time (optionally) literal
// Example: '20000101000000'
class stLrDate final : public stLxRule {
public:
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_DATE_H
