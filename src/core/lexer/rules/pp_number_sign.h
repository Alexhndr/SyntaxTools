#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_PP_NUMBER_SIGN_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_PP_NUMBER_SIGN_H


#include "../rule.h"


// Rule that parses number sign symbol ('#'), which declares a main preprocessor code
class stLrPpNumberSign final : public stLxRule {
public:
    void CheckState(stLxStreamReader& streamReader) const override;
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_PP_NUMBER_SIGN_H
