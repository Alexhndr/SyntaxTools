#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MEMBER_EXPRESSION_LIST_ELEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MEMBER_EXPRESSION_LIST_ELEMENT_H

#include <stack>

#include "../../rule.h"
#include "fragment.h"
#include "fragment_stack.h"


// ...
class stPrMemberExpressionListElement final : public stPrRule {
public:
    explicit stPrMemberExpressionListElement(stPrFragmentStack& fragments_);
    bool CheckAstNode(stPrStreamReader& streamReader) override;

private:
    stPrFragmentStack& fragments;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MEMBER_EXPRESSION_LIST_ELEMENT_H
