#include "../rule_pools.h"
#include "subscript_fragment.h"


stPoolUniquePtr<stPrRule> stPrSubscriptFragmentFactory::CreateRule() const {
    return stPoolUniquePtr<stPrRule>(stPrGetPoolSubscriptFragment().GetNew(),
        stPrGetPoolDeleterSubscriptFragmentB());
}
