#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "argument_list_fragment_element.h"
#include "expression_full.h"


bool stPrArgumentListFragmentElement::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftComma(stTokenType::comma);
    
    stPrExpressionFull prExpressionFull;
    stPhOnceOrNot onExpression(&prExpressionFull);
    
    if (!stPhAddition()
        .AddHelper(&ftComma)
        .AddHelper(&onExpression)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateArgumentListFragmentElement());
    astNode->SetTkComma(ftComma.GetToken());
    astNode->SetExpression(prExpressionFull.GetAstNode());
    
    return true;
}


void stPrArgumentListFragmentElement::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
