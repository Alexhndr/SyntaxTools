#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_SIGNED_FLOAT_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_SIGNED_FLOAT_H


#include "../rule.h"


// Rule that parses signed float literal
// Example: '+10.00'
class stLrSignedFloat final : public stLxRule {
public:
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_SIGNED_FLOAT_H
