#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/several.h"

#include "argument_list_fragment.h"
#include "new_expression_b.h"


bool stPrNewExpressionB::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftNew(stTokenType::new_);
    stPrArgumentListFragment prArgumentListFragment;
    
    if (!stPhAddition()
        .AddHelper(&ftNew)
        .AddHelper(&prArgumentListFragment)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateNewExpressionB());
    astNode->SetTkNew(ftNew.GetToken());
    astNode->SetArgumentListFragment(prArgumentListFragment.GetAstNode());
    
    return true;
}


void stPrNewExpressionB::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
