#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_COMMENT_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_COMMENT_H


#include "../rule.h"


// Rule that parses comment
// Example: '// Comment A'
class stLrComment final : public stLxRule {
public:
    void CheckCanReadSignedFloat([[maybe_unused]] stLxStreamReader& streamReader) const override {
    }
    
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_COMMENT_H
