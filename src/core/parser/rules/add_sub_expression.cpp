#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/any_of.h"
#include "../helpers/from_token.h"

#include "add_sub_expression.h"
#include "expression_base.h"
#include "mul_div_expression.h"
#include "negation_expression.h"
#include "unary_expression.h"


bool stPrAddSubExpression::CheckAstNode(stPrStreamReader& streamReader) {
    stPrMulDivExpression prLeftMulDivExpression;
    stPrUnaryExpression prLeftUnaryExpression;
    stPrExpressionBase prLeftExpressionBase;
    
    stPhAnyOf aoLeftExpression;
    aoLeftExpression
        
        // The set of the rules of the left expression can't contain current rule. It allows to avoid left parsing
        // recursion
        // The set of the rules of the left expression can only contain rules that have a higher priority than the
        // current rule. It allows to avoid capturing unnecessary rules
        // The order of the rules matters. Otherwise, the priority of the rules may be violated
        .AddHelper(&prLeftMulDivExpression)
        .AddHelper(&prLeftUnaryExpression)
        .AddHelper(&prLeftExpressionBase);
    
    stPhFromToken ftPlus(stTokenType::plus);
    stPhFromToken ftMinus(stTokenType::minus);
    
    stPhAnyOf aoOperation;
    aoOperation
        .AddHelper(&ftPlus)
        .AddHelper(&ftMinus);
    
    stPrNegationExpression prRightNegationExpression;
    stPrAddSubExpression prRightAddSubExpression;
    stPrMulDivExpression prRightMulDivExpression;
    stPrUnaryExpression prRightUnaryExpression;
    stPrExpressionBase prRightExpressionBase;
    
    stPhAnyOf aoRightExpression;
    aoRightExpression
        
        // The set of the rules of the right expression can only contain rules of unary expressions and rules of binary
        // expressions that have a higher or equal priority than the current rule. It allows to avoid capturing
        // unnecessary rules
        // The order of the rules matters. Otherwise, the priority of the rules may be violated
        .AddHelper(&prRightNegationExpression)
        .AddHelper(&prRightAddSubExpression)
        .AddHelper(&prRightMulDivExpression)
        .AddHelper(&prRightUnaryExpression)
        .AddHelper(&prRightExpressionBase);
    
    if (!stPhAddition()
        .AddHelper(&aoLeftExpression)
        .AddHelper(&aoOperation)
        .AddHelper(&aoRightExpression)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateAddSubExpression());
    
    if (prLeftExpressionBase.GetChecked()) {
        astNode->SetLeftExpression(prLeftExpressionBase.GetAstNode());
    }
    else {
        stAnExpression::Value value;
        if (prLeftMulDivExpression.GetChecked()) {
            value.StoreMulDivExpression(prLeftMulDivExpression.GetAstNode());
        }
        else if (prLeftUnaryExpression.GetChecked()) {
            value.StoreUnaryExpression(prLeftUnaryExpression.GetAstNode());
        }
        else {
            stThrowErrorUnreachableCode();
        }
        
        stPoolUniquePtr<stAnExpression> expression = std::move(stAstNodeFactory::CreateExpression());
        expression->SetValue(std::move(value));
        astNode->SetLeftExpression(std::move(expression));
    }
    
    stAnAddSubExpression::Operation operation;
    if (ftPlus.GetChecked()) {
        operation.StoreAddition(ftPlus.GetToken());
    }
    else if (ftMinus.GetChecked()) {
        operation.StoreSubtraction(ftMinus.GetToken());
    }
    else {
        stThrowErrorUnreachableCode();
    }
    
    astNode->SetOperation(std::move(operation));
    
    if (prRightExpressionBase.GetChecked()) {
        astNode->SetRightExpression(prRightExpressionBase.GetAstNode());
    }
    else {
        stAnExpression::Value value;
        if (prRightNegationExpression.GetChecked()) {
            value.StoreNegationExpression(prRightNegationExpression.GetAstNode());
        }
        else if (prRightAddSubExpression.GetChecked()) {
            value.StoreAddSubExpression(prRightAddSubExpression.GetAstNode());
        }
        else if (prRightMulDivExpression.GetChecked()) {
            value.StoreMulDivExpression(prRightMulDivExpression.GetAstNode());
        }
        else if (prRightUnaryExpression.GetChecked()) {
            value.StoreUnaryExpression(prRightUnaryExpression.GetAstNode());
        }
        else {
            stThrowErrorUnreachableCode();
        }
        
        stPoolUniquePtr<stAnExpression> expression = std::move(stAstNodeFactory::CreateExpression());
        expression->SetValue(std::move(value));
        astNode->SetRightExpression(std::move(expression));
    }
    
    return true;
}


void stPrAddSubExpression::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
