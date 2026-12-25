#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_WHITESPACE_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_WHITESPACE_H


#include "../rule.h"


// Rule that parses sequence of whitespace symbols, i. e. space or tabulation
// Example: '    '
class stLrWhitespace final : public stLxRule {
public:
    void CheckCanReadKeyword([[maybe_unused]] stLxStreamReader& streamReader) const override {
    }
    
    void CheckCanReadAnnotation([[maybe_unused]] stLxStreamReader& streamReader) const override {
    }
    
    void CheckCanReadSignedFloat([[maybe_unused]] stLxStreamReader& streamReader) const override {
    }
    
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_WHITESPACE_H
