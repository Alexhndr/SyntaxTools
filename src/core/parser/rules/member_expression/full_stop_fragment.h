#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MEMBER_EXPRESSION_FULL_STOP_FRAGMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MEMBER_EXPRESSION_FULL_STOP_FRAGMENT_H


#include "../../rule.h"
#include "fragment.h"
#include "fragment_stack.h"


// ...
class stPrMemberExpressionFullStopFragment final : public stPrRule {
public:
    explicit stPrMemberExpressionFullStopFragment(stPrFragmentStack& fragments_);
    bool CheckAstNode(stPrStreamReader& streamReader) override;

private:
    stPrFragmentStack& fragments;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MEMBER_EXPRESSION_FULL_STOP_FRAGMENT_H
