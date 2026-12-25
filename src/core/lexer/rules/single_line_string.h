#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_SINGLE_LINE_STRING_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_SINGLE_LINE_STRING_H


#include "../rule.h"


// Rule that parses single-line string literal
// Example: '\"String\"'
class stLrSingleLineString final : public stLxRule {
public:
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_SINGLE_LINE_STRING_H
