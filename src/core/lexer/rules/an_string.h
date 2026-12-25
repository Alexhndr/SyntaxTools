#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_AN_STRING_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_AN_STRING_H


#include "../rule.h"


// Rule that parses string literal inside the additional preprocessor code
// Example: '\"Procedure_1\"'
class stLrAnString final : public stLxRule {
public:
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_AN_STRING_H
