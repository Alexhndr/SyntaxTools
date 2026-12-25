#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_IF_STATEMENT_ELSE_IF_BRANCH_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_IF_STATEMENT_ELSE_IF_BRANCH_H


#include "../rule_abs_factory.h"


// ...
class stPrIfStatementElseIfBranchFactory final : public stPrRuleAbsFactory {
public:
    explicit stPrIfStatementElseIfBranchFactory() = default;
    ~stPrIfStatementElseIfBranchFactory() override = default;
    stPoolUniquePtr<stPrRule> CreateRule() const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_IF_STATEMENT_ELSE_IF_BRANCH_H
