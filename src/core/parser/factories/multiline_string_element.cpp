#include "../rule_pools.h"
#include "multiline_string_element.h"


stPoolUniquePtr<stPrRule> stPrMultilineStringElementFactory::CreateRule() const {
    return stPoolUniquePtr<stPrRule>(stPrGetPoolMultilineStringElement().GetNew(),
        stPrGetPoolDeleterMultilineStringElementB());
}
