#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_MEMBER_EXPRESSION_LIST_ELEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_MEMBER_EXPRESSION_LIST_ELEMENT_H


#include "../rules/member_expression/fragment.h"
#include "../rules/member_expression/fragment_stack.h"
#include "../rule_abs_factory.h"


// ...
class stPrMemberExpressionListElementFactory final : public stPrRuleAbsFactory {
public:
    explicit stPrMemberExpressionListElementFactory(stPrFragmentStack& fragments_);
    ~stPrMemberExpressionListElementFactory() override = default;
    stPoolUniquePtr<stPrRule> CreateRule() const override;

private:
    stPrFragmentStack& fragments;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_MEMBER_EXPRESSION_LIST_ELEMENT_H
