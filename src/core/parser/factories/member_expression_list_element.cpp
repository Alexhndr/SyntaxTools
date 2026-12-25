#include "../rule_pools.h"
#include "member_expression_list_element.h"


stPrMemberExpressionListElementFactory::stPrMemberExpressionListElementFactory(stPrFragmentStack& fragments_)
    : fragments(fragments_) {
}


stPoolUniquePtr<stPrRule> stPrMemberExpressionListElementFactory::CreateRule() const {
    return stPoolUniquePtr<stPrRule>(stPrGetPoolMemberExpressionListElement().GetNew(fragments),
        stPrGetPoolDeleterMemberExpressionListElementB());
}
