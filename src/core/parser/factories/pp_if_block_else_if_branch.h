#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_PP_IF_BLOCK_ELSE_IF_BRANCH_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_PP_IF_BLOCK_ELSE_IF_BRANCH_H


#include "../rule_abs_factory.h"


// ...
class stPrPpIfBlockElseIfBranchFactory final : public stPrRuleAbsFactory {
public:
    explicit stPrPpIfBlockElseIfBranchFactory() = default;
    ~stPrPpIfBlockElseIfBranchFactory() override = default;
    stPoolUniquePtr<stPrRule> CreateRule() const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_PP_IF_BLOCK_ELSE_IF_BRANCH_H
