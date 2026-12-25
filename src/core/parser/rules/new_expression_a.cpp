#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "argument_list_fragment.h"
#include "new_expression_a.h"


bool stPrNewExpressionA::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftNew(stTokenType::new_);
    stPhFromToken ftIdentifier(stTokenType::identifier);
    
    stPrArgumentListFragment prArgumentListFragment;
    stPhOnceOrNot onArgumentListFragment(&prArgumentListFragment);
    
    if (!stPhAddition()
        .AddHelper(&ftNew)
        .AddHelper(&ftIdentifier)
        .AddHelper(&onArgumentListFragment)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateNewExpressionA());
    astNode->SetTkNew(ftNew.GetToken());
    astNode->SetTkIdentifier(ftIdentifier.GetToken());
    astNode->SetArgumentListFragment(prArgumentListFragment.GetAstNode());
    
    return true;
}


void stPrNewExpressionA::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
