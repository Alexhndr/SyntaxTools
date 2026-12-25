#include "../../ast_node/ast_node_factory.h"
#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "expression_full.h"
#include "parenthesis_expression.h"


bool stPrParenthesisExpression::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftLeftParenthesis(stTokenType::leftParenthesis);
    stPrExpressionFull prExpressionFull;
    stPhFromToken ftRightParenthesis(stTokenType::rightParenthesis);
    
    if (!stPhAddition()
        .AddHelper(&ftLeftParenthesis)
        .AddHelper(&prExpressionFull)
        .AddHelper(&ftRightParenthesis)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateParenthesisExpression());
    astNode->SetTkLeftParenthesis(ftLeftParenthesis.GetToken());
    astNode->SetExpression(prExpressionFull.GetAstNode());
    astNode->SetTkRightParenthesis(ftRightParenthesis.GetToken());
    
    return true;
}


void stPrParenthesisExpression::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
