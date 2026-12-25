#include "../rule_pools.h"
#include "block_element.h"


stPoolUniquePtr<stPrRule> stPrBlockElementFactory::CreateRule() const {
    return stPoolUniquePtr<stPrRule>(stPrGetPoolBlockElement().GetNew(),
        stPrGetPoolDeleterBlockElementB());
}
