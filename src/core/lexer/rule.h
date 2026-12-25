#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULE_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULE_H


#include "../token/token.h"
#include "stream_reader.h"


// Lexer rule
class stLxRule {
public:
    virtual ~stLxRule() = default;
    
    // Tries to parse string by rule
    bool Check(stLxStreamReader& streamReader, stToken& token) const;
    
    // Determines the rule can read keyword or not
    virtual void CheckCanReadKeyword(stLxStreamReader& streamReader) const;
    
    // Determines the rule can read preprocessor directive or not
    virtual void CheckCanReadAnnotation(stLxStreamReader& streamReader) const;
    
    // Determines the rule can read signed float or not
    virtual void CheckCanReadSignedFloat(stLxStreamReader& streamReader) const;
    
    // Switches state
    virtual void CheckState([[maybe_unused]] stLxStreamReader& streamReader) const {
    }
    
    // Tries to parse string
    virtual bool CheckStream(stLxStreamReader& streamReader, stToken& token) const = 0;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULE_H
