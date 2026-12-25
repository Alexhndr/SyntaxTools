#include "../../factories/subscript_fragment.h"

#include "../../helpers/addition.h"
#include "../../helpers/from_token.h"
#include "../../helpers/once_or_not.h"
#include "../../helpers/several.h"

#include "../../rule_pools.h"
#include "../argument_list_fragment.h"
#include "../subscript_fragment.h"
#include "element.h"


static stPoolUniquePtr<stPrSubscriptFragment> GetSubscriptFragmentFromRule(stPoolUniquePtr<stPrRule>&& pRule) {
    return stPoolUniquePtr<stPrSubscriptFragment>(dynamic_cast<stPrSubscriptFragment*>(pRule.release()),
        stPrGetPoolDeleterSubscriptFragment());
}


stPrMemberExpressionElement::stPrMemberExpressionElement(stPrFragmentStack& fragments_)
    : fragments(fragments_) {
}


bool stPrMemberExpressionElement::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftIdentifier(stTokenType::identifier);
    
    stPrArgumentListFragment prArgumentListFragment;
    stPhOnceOrNot onArgumentListFragment(&prArgumentListFragment);
    
    stPrSubscriptFragmentFactory subscriptFragmentFactory;
    stPhSeveral sSubscriptFragments = stPhSeveral(subscriptFragmentFactory);
    
    if (!stPhAddition()
        .AddHelper(&ftIdentifier)
        .AddHelper(&onArgumentListFragment)
        .AddHelper(&sSubscriptFragments)
        .Check(streamReader)) {
        return false;
    }
    
    stPrMemberExpressionFragment fragmentIdentifier;
    fragmentIdentifier.StoreIdentifier(ftIdentifier.GetToken());
    fragments.EmplaceBack();
    fragments.Top() = std::move(fragmentIdentifier);
    
    stPoolUniquePtr<stAnArgumentListFragment> argumentListFragment = prArgumentListFragment.GetAstNode();
    
    if (argumentListFragment) {
        stPrMemberExpressionFragment fragment;
        fragment.StoreArgumentListFragment(std::move(argumentListFragment));
        fragments.EmplaceBack();
        fragments.Top() = std::move(fragment);
    }
    
    for (stPoolUniquePtr<stPrRule>& prElement : sSubscriptFragments.GetHelpers()) {
        stPrMemberExpressionFragment fragment;
        stPoolUniquePtr<stPrSubscriptFragment> element = GetSubscriptFragmentFromRule(std::move(prElement));
        fragment.StoreSubscriptFragment(element->GetAstNode());
        fragments.EmplaceBack();
        fragments.Top() = std::move(fragment);
    }
    
    return true;
}
