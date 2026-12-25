#include "../rule_pools.h"
#include "pp_if_block_else_if_branch.h"


stPoolUniquePtr<stPrRule> stPrPpIfBlockElseIfBranchFactory::CreateRule() const {
    return stPoolUniquePtr<stPrRule>(stPrGetPoolPpIfBlockElseIfBranch().GetNew(),
        stPrGetPoolDeleterPpIfBlockElseIfBranchB());
}
