#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/any_of.h"
#include "../helpers/from_token.h"

#include "add_sub_expression.h"
#include "comparison_expression.h"
#include "conjunction_expression.h"
#include "expression_base.h"
#include "mul_div_expression.h"
#include "negation_expression.h"
#include "unary_expression.h"


bool stPrConjunctionExpression::CheckAstNode(stPrStreamReader& streamReader) {
    stPrNegationExpression prLeftNegationExpression;
    stPrComparisonExpression prLeftComparisonExpression;
    stPrAddSubExpression prLeftAddSubExpression;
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
        .AddHelper(&prLeftNegationExpression)
        .AddHelper(&prLeftComparisonExpression)
        .AddHelper(&prLeftAddSubExpression)
        .AddHelper(&prLeftMulDivExpression)
        .AddHelper(&prLeftUnaryExpression)
        .AddHelper(&prLeftExpressionBase);
    
    stPhFromToken ftAnd(stTokenType::and_);
    
    stPrConjunctionExpression prRightConjunctionExpression;
    stPrNegationExpression prRightNegationExpression;
    stPrComparisonExpression prRightComparisonExpression;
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
        .AddHelper(&prRightConjunctionExpression)
        .AddHelper(&prRightNegationExpression)
        .AddHelper(&prRightComparisonExpression)
        .AddHelper(&prRightAddSubExpression)
        .AddHelper(&prRightMulDivExpression)
        .AddHelper(&prRightUnaryExpression)
        .AddHelper(&prRightExpressionBase);
    
    if (!stPhAddition()
        .AddHelper(&aoLeftExpression)
        .AddHelper(&ftAnd)
        .AddHelper(&aoRightExpression)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateConjunctionExpression());
    
    if (prLeftExpressionBase.GetChecked()) {
        astNode->SetLeftExpression(prLeftExpressionBase.GetAstNode());
    }
    else {
        stAnExpression::Value value;
        if (prLeftNegationExpression.GetChecked()) {
            value.StoreNegationExpression(prLeftNegationExpression.GetAstNode());
        }
        else if (prLeftComparisonExpression.GetChecked()) {
            value.StoreComparisonExpression(prLeftComparisonExpression.GetAstNode());
        }
        else if (prLeftAddSubExpression.GetChecked()) {
            value.StoreAddSubExpression(prLeftAddSubExpression.GetAstNode());
        }
        else if (prLeftMulDivExpression.GetChecked()) {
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
    
    astNode->SetTkAnd(ftAnd.GetToken());
    
    if (prRightExpressionBase.GetChecked()) {
        astNode->SetRightExpression(prRightExpressionBase.GetAstNode());
    }
    else {
        stAnExpression::Value value;
        if (prRightConjunctionExpression.GetChecked()) {
            value.StoreConjunctionExpression(prRightConjunctionExpression.GetAstNode());
        }
        else if (prRightNegationExpression.GetChecked()) {
            value.StoreNegationExpression(prRightNegationExpression.GetAstNode());
        }
        else if (prRightComparisonExpression.GetChecked()) {
            value.StoreComparisonExpression(prRightComparisonExpression.GetAstNode());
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


void stPrConjunctionExpression::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
