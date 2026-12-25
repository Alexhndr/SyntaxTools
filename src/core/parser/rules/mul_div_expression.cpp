#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/any_of.h"
#include "../helpers/from_token.h"

#include "expression_base.h"
#include "mul_div_expression.h"
#include "negation_expression.h"
#include "unary_expression.h"


bool stPrMulDivExpression::CheckAstNode(stPrStreamReader& streamReader) {
    stPrUnaryExpression prLeftUnaryExpression;
    stPrExpressionBase prLeftExpressionBase;
    
    stPhAnyOf aoLeftExpression;
    aoLeftExpression
        
        // The set of the rules of the left expression can't contain current rule. It allows to avoid left parsing
        // recursion
        // The set of the rules of the left expression can only contain rules that have a higher priority than the
        // current rule. It allows to avoid capturing unnecessary rules
        // The order of the rules matters. Otherwise, the priority of the rules may be violated
        .AddHelper(&prLeftUnaryExpression)
        .AddHelper(&prLeftExpressionBase);
    
    stPhFromToken ftAsterisk(stTokenType::asterisk);
    stPhFromToken ftSolidus(stTokenType::solidus);
    stPhFromToken ftPercent(stTokenType::percent);
    
    stPhAnyOf aoOperation;
    aoOperation
        .AddHelper(&ftAsterisk)
        .AddHelper(&ftSolidus)
        .AddHelper(&ftPercent);
    
    stPrNegationExpression prRightNegationExpression;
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
    
    astNode = std::move(stAstNodeFactory::CreateMulDivExpression());
    
    if (prLeftExpressionBase.GetChecked()) {
        astNode->SetLeftExpression(prLeftExpressionBase.GetAstNode());
    }
    else if (prLeftUnaryExpression.GetChecked()) {
        stAnExpression::Value value;
        value.StoreUnaryExpression(prLeftUnaryExpression.GetAstNode());
        
        stPoolUniquePtr<stAnExpression> expression = std::move(stAstNodeFactory::CreateExpression());
        expression->SetValue(std::move(value));
        astNode->SetLeftExpression(std::move(expression));
    }
    else {
        stThrowErrorUnreachableCode();
    }
    
    stAnMulDivExpression::Operation operation;
    if (ftAsterisk.GetChecked()) {
        operation.StoreMultiplication(ftAsterisk.GetToken());
    }
    else if (ftSolidus.GetChecked()) {
        operation.StoreDivision(ftSolidus.GetToken());
    }
    else if (ftPercent.GetChecked()) {
        operation.StoreModuloDivision(ftPercent.GetToken());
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


void stPrMulDivExpression::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
