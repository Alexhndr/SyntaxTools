#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_STRING_BEGINNING_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_STRING_BEGINNING_H


#include "../rule.h"


// Rule that parses beginning of multiline string literal
// Example: '\"Beginning'
class stLrStringBeginning final : public stLxRule {
public:
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_STRING_BEGINNING_H
