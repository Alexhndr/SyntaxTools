#include "../rule_pools.h"
#include "argument_list_fragment_element.h"


stPoolUniquePtr<stPrRule> stPrArgumentListFragmentElementFactory::CreateRule() const {
    return stPoolUniquePtr<stPrRule>(stPrGetPoolArgumentListFragmentElement().GetNew(),
        stPrGetPoolDeleterArgumentListFragmentElementB());
}
