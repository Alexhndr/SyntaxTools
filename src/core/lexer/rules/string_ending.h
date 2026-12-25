#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_STRING_ENDING_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_STRING_ENDING_H


#include "../rule.h"


// Rule that parses ending of multiline string literal
// Example: '|Ending\"'
class stLrStringEnding final : public stLxRule {
public:
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_STRING_ENDING_H
