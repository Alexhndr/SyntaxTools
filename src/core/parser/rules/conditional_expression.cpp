#include "../../ast_node/ast_node_factory.h"
#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "conditional_expression.h"
#include "expression_full.h"


bool stPrConditionalExpression::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftQuestionMark(stTokenType::questionMark);
    stPhFromToken ftLeftParenthesis(stTokenType::leftParenthesis);
    stPrExpressionFull prExpressionFullCondition;
    stPhFromToken ftCommaA(stTokenType::comma);
    stPrExpressionFull prExpressionFullTrue;
    stPhFromToken ftCommaB(stTokenType::comma);
    stPrExpressionFull prExpressionFullFalse;
    stPhFromToken ftRightParenthesis(stTokenType::rightParenthesis);
    
    if (!stPhAddition()
        .AddHelper(&ftQuestionMark)
        .AddHelper(&ftLeftParenthesis)
        .AddHelper(&prExpressionFullCondition)
        .AddHelper(&ftCommaA)
        .AddHelper(&prExpressionFullTrue)
        .AddHelper(&ftCommaB)
        .AddHelper(&prExpressionFullFalse)
        .AddHelper(&ftRightParenthesis)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateConditionalExpression());
    astNode->SetTkQuestionMark(ftQuestionMark.GetToken());
    astNode->SetTkLeftParenthesis(ftLeftParenthesis.GetToken());
    astNode->SetExpressionCondition(prExpressionFullCondition.GetAstNode());
    astNode->SetTkCommaA(ftCommaA.GetToken());
    astNode->SetExpressionTrue(prExpressionFullTrue.GetAstNode());
    astNode->SetTkCommaB(ftCommaB.GetToken());
    astNode->SetExpressionFalse(prExpressionFullFalse.GetAstNode());
    astNode->SetTkRightParenthesis(ftRightParenthesis.GetToken());
    
    return true;
}


void stPrConditionalExpression::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
