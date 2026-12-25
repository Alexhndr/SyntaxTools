#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/any_of.h"
#include "../helpers/from_token.h"

#include "expression_base.h"
#include "negation_expression.h"
#include "unary_expression.h"


bool stPrUnaryExpression::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftPlus(stTokenType::plus);
    stPhFromToken ftMinus(stTokenType::minus);
    
    stPhAnyOf aoOperation;
    aoOperation
        .AddHelper(&ftPlus)
        .AddHelper(&ftMinus);
    
    stPrNegationExpression prNegationExpression;
    stPrUnaryExpression prUnaryExpression;
    stPrExpressionBase prExpressionBase;
    
    stPhAnyOf aoExpression;
    aoExpression
        
        // The set of the rules of the right expression can only contain rules of unary expressions and rules of binary
        // expressions that have a higher or equal priority than the current rule (and which don't exist). It allows to
        // avoid capturing unnecessary rules
        // The order of the rules matters. Otherwise, the priority of the rules may be violated
        .AddHelper(&prNegationExpression)
        .AddHelper(&prUnaryExpression)
        .AddHelper(&prExpressionBase);
    
    if (!stPhAddition()
        .AddHelper(&aoOperation)
        .AddHelper(&aoExpression)
        .Check(streamReader)) {
        return false;
    }
    
    stAnUnaryExpression::Operation operation;
    if (ftPlus.GetChecked()) {
        operation.StoreUnaryPlus(ftPlus.GetToken());
    }
    else if (ftMinus.GetChecked()) {
        operation.StoreUnaryMinus(ftMinus.GetToken());
    }
    else {
        stThrowErrorUnreachableCode();
    }
    
    astNode = std::move(stAstNodeFactory::CreateUnaryExpression());
    astNode->SetOperation(std::move(operation));
    
    if (prExpressionBase.GetChecked()) {
        astNode->SetExpression(prExpressionBase.GetAstNode());
    }
    else if (prNegationExpression.GetChecked()) {
        stAnExpression::Value value;
        value.StoreNegationExpression(prNegationExpression.GetAstNode());
        
        stPoolUniquePtr<stAnExpression> expression = std::move(stAstNodeFactory::CreateExpression());
        expression->SetValue(std::move(value));
        astNode->SetExpression(std::move(expression));
    }
    else if (prUnaryExpression.GetChecked()) {
        stAnExpression::Value value;
        value.StoreUnaryExpression(prUnaryExpression.GetAstNode());
        
        stPoolUniquePtr<stAnExpression> expression = std::move(stAstNodeFactory::CreateExpression());
        expression->SetValue(std::move(value));
        astNode->SetExpression(std::move(expression));
    }
    else {
        stThrowErrorUnreachableCode();
    }
    
    return true;
}


void stPrUnaryExpression::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
