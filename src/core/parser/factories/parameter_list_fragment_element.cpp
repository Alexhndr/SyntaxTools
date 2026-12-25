#include "../rule_pools.h"
#include "parameter_list_fragment_element.h"


stPoolUniquePtr<stPrRule> stPrParameterListFragmentElementFactory::CreateRule() const {
    return stPoolUniquePtr<stPrRule>(stPrGetPoolParameterListFragmentElement().GetNew(),
        stPrGetPoolDeleterParameterListFragmentElementB());
}
