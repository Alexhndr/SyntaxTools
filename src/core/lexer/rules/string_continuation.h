#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_STRING_CONTINUATION_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_STRING_CONTINUATION_H


#include "../rule.h"


// Rule that parses continuation of multiline string literal
// Example: '|Continuation'
class stLrStringContinuation final : public stLxRule {
public:
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_STRING_CONTINUATION_H
