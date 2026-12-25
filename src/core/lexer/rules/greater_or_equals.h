#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_GREATER_OR_EQUALS_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_GREATER_OR_EQUALS_H


#include "../rule.h"


// Rule that parses greater or equals symbol ('>=')
class stLrGreaterOrEquals final : public stLxRule {
public:
    void CheckCanReadSignedFloat(stLxStreamReader& streamReader) const override;
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_GREATER_OR_EQUALS_H
