#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_NEWLINE_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_NEWLINE_H


#include "../rule.h"


// Rule that parses newline character (carriage return symbol (optionally) and line feed symbol (new line symbol))
// Example: '\r\n'
class stLrNewline final : public stLxRule {
public:
    void CheckCanReadAnnotation(stLxStreamReader& streamReader) const override;
    void CheckState(stLxStreamReader& streamReader) const override;
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_NEWLINE_H
