#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/any_of.h"
#include "../helpers/from_token.h"

#include "add_sub_expression.h"
#include "comparison_expression.h"
#include "expression_base.h"
#include "mul_div_expression.h"
#include "negation_expression.h"
#include "unary_expression.h"


bool stPrNegationExpression::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftNot(stTokenType::not_);
    
    stPrNegationExpression prNegationExpression;
    stPrComparisonExpression prComparisonExpression;
    stPrAddSubExpression prAddSubExpression;
    stPrMulDivExpression prMulDivExpression;
    stPrUnaryExpression prUnaryExpression;
    stPrExpressionBase prExpressionBase;
    
    stPhAnyOf aoExpression;
    aoExpression
        
        // The set of the rules of the right expression can only contain rules of unary expressions and rules of binary
        // expressions that have a higher or equal priority than the current rule. It allows to avoid capturing
        // unnecessary rules
        // The order of the rules matters. Otherwise, the priority of the rules may be violated
        .AddHelper(&prNegationExpression)
        .AddHelper(&prComparisonExpression)
        .AddHelper(&prAddSubExpression)
        .AddHelper(&prMulDivExpression)
        .AddHelper(&prUnaryExpression)
        .AddHelper(&prExpressionBase);
    
    if (!stPhAddition()
        .AddHelper(&ftNot)
        .AddHelper(&aoExpression)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateNegationExpression());
    astNode->SetTkNot(ftNot.GetToken());
    
    if (prExpressionBase.GetChecked()) {
        astNode->SetExpression(prExpressionBase.GetAstNode());
    }
    else {
        stAnExpression::Value value;
        if (prNegationExpression.GetChecked()) {
            value.StoreNegationExpression(prNegationExpression.GetAstNode());
        }
        else if (prComparisonExpression.GetChecked()) {
            value.StoreComparisonExpression(prComparisonExpression.GetAstNode());
        }
        else if (prAddSubExpression.GetChecked()) {
            value.StoreAddSubExpression(prAddSubExpression.GetAstNode());
        }
        else if (prMulDivExpression.GetChecked()) {
            value.StoreMulDivExpression(prMulDivExpression.GetAstNode());
        }
        else if (prUnaryExpression.GetChecked()) {
            value.StoreUnaryExpression(prUnaryExpression.GetAstNode());
        }
        else {
            stThrowErrorUnreachableCode();
        }
        
        stPoolUniquePtr<stAnExpression> expression = std::move(stAstNodeFactory::CreateExpression());
        expression->SetValue(std::move(value));
        astNode->SetExpression(std::move(expression));
    }
    
    return true;
}


void stPrNegationExpression::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
