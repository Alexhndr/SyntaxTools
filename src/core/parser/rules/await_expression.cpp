#include "../../ast_node/ast_node_factory.h"
#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "await_expression.h"
#include "expression_full.h"


bool stPrAwaitExpression::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftAwait(stTokenType::await);
    stPrExpressionFull prExpressionFull;
    
    if (!stPhAddition()
        .AddHelper(&ftAwait)
        .AddHelper(&prExpressionFull)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateAwaitExpression());
    astNode->SetTkAwait(ftAwait.GetToken());
    astNode->SetExpression(prExpressionFull.GetAstNode());
    
    return true;
}


void stPrAwaitExpression::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
