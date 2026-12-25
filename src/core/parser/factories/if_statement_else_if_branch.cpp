#include "../rule_pools.h"
#include "if_statement_else_if_branch.h"


stPoolUniquePtr<stPrRule> stPrIfStatementElseIfBranchFactory::CreateRule() const {
    return stPoolUniquePtr<stPrRule>(stPrGetPoolIfStatementElseIfBranch().GetNew(),
        stPrGetPoolDeleterIfStatementElseIfBranchB());
}
