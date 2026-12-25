#include "../../helpers/addition.h"

#include "element.h"
#include "full_stop_fragment.h"
#include "list_element.h"


stPrMemberExpressionListElement::stPrMemberExpressionListElement(stPrFragmentStack& fragments_)
    : fragments(fragments_) {
}


bool stPrMemberExpressionListElement::CheckAstNode(stPrStreamReader& streamReader) {
    stPrMemberExpressionFullStopFragment prFullStopFragment = stPrMemberExpressionFullStopFragment(fragments);
    stPrMemberExpressionElement prElement = stPrMemberExpressionElement(fragments);
    
    if (!stPhAddition()
        .AddHelper(&prFullStopFragment)
        .AddHelper(&prElement)
        .Check(streamReader)) {
        return false;
    }
    
    return true;
}
