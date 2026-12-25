#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_AN_AMPERSAND_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_AN_AMPERSAND_H


#include "../rule.h"


// Rule that parses ampersand symbol ('&'), which declares an additional preprocessor code
class stLrAnAmpersand final : public stLxRule {
public:
    void CheckState(stLxStreamReader& streamReader) const override;
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_AN_AMPERSAND_H
