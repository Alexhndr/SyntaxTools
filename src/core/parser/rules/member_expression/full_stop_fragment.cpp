#include "../../helpers/from_token.h"
#include "full_stop_fragment.h"


stPrMemberExpressionFullStopFragment::stPrMemberExpressionFullStopFragment(stPrFragmentStack& fragments_)
    : fragments(fragments_) {
}


bool stPrMemberExpressionFullStopFragment::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftFullStop(stTokenType::fullStop);
    
    if (!ftFullStop.Check(streamReader)) {
        return false;
    }
    
    stPrMemberExpressionFragment fragmentFullStop;
    fragmentFullStop.StoreFullStop(ftFullStop.GetToken());
    fragments.EmplaceBack();
    fragments.Top() = std::move(fragmentFullStop);
    
    return true;
}
