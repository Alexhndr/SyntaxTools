#include "../../ast_node/ast_node_factory.h"
#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "pp_expression_full.h"
#include "pp_parenthesis_expression.h"


bool stPrPpParenthesisExpression::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftTermLeftParenthesis(stTokenType::ppLeftParenthesis);
    stPrPpExpressionFull prPpExpressionFull;
    stPhFromToken ftTermRightParenthesis(stTokenType::ppRightParenthesis);
    
    if (!stPhAddition()
        .AddHelper(&ftTermLeftParenthesis)
        .AddHelper(&prPpExpressionFull)
        .AddHelper(&ftTermRightParenthesis)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreatePpParenthesisExpression());
    astNode->SetTkTermLeftParenthesis(ftTermLeftParenthesis.GetToken());
    astNode->SetPpExpression(prPpExpressionFull.GetAstNode());
    astNode->SetTkTermRightParenthesis(ftTermRightParenthesis.GetToken());
    
    return true;
}


void stPrPpParenthesisExpression::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
