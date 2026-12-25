#include "../../ast_node/ast_node_factory.h"
#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "expression_full.h"
#include "subscript_fragment.h"


bool stPrSubscriptFragment::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftLeftSquareBracket(stTokenType::leftSquareBracket);
    stPrExpressionFull prExpressionFull;
    stPhFromToken ftRightSquareBracket(stTokenType::rightSquareBracket);
    
    if (!stPhAddition()
        .AddHelper(&ftLeftSquareBracket)
        .AddHelper(&prExpressionFull)
        .AddHelper(&ftRightSquareBracket)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateSubscriptFragment());
    astNode->SetTkLeftSquareBracket(ftLeftSquareBracket.GetToken());
    astNode->SetExpression(prExpressionFull.GetAstNode());
    astNode->SetTkRightSquareBracket(ftRightSquareBracket.GetToken());
    
    return true;
}


void stPrSubscriptFragment::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
