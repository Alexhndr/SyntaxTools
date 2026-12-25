#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/any_of.h"
#include "../helpers/from_token.h"

#include "add_sub_expression.h"
#include "comparison_expression.h"
#include "conjunction_expression.h"
#include "disjunction_expression.h"
#include "expression_base.h"
#include "expression_full.h"
#include "mul_div_expression.h"
#include "negation_expression.h"
#include "unary_expression.h"


bool stPrDisjunctionExpression::CheckAstNode(stPrStreamReader& streamReader) {
    stPrConjunctionExpression prLeftConjunctionExpression;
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
        .AddHelper(&prLeftConjunctionExpression)
        .AddHelper(&prLeftNegationExpression)
        .AddHelper(&prLeftComparisonExpression)
        .AddHelper(&prLeftAddSubExpression)
        .AddHelper(&prLeftMulDivExpression)
        .AddHelper(&prLeftUnaryExpression)
        .AddHelper(&prLeftExpressionBase);
    
    stPhFromToken ftOr(stTokenType::or_);
    stPrExpressionFull prRightExpression;
    
    if (!stPhAddition()
        .AddHelper(&aoLeftExpression)
        .AddHelper(&ftOr)
        .AddHelper(&prRightExpression)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateDisjunctionExpression());
    
    if (prLeftExpressionBase.GetChecked()) {
        astNode->SetLeftExpression(prLeftExpressionBase.GetAstNode());
    }
    else {
        stAnExpression::Value value;
        if (prLeftConjunctionExpression.GetChecked()) {
            value.StoreConjunctionExpression(prLeftConjunctionExpression.GetAstNode());
        }
        else if (prLeftNegationExpression.GetChecked()) {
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
    
    astNode->SetTkOr(ftOr.GetToken());
    astNode->SetRightExpression(prRightExpression.GetAstNode());
    
    return true;
}


void stPrDisjunctionExpression::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
