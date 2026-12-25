#include "../../ast_node/ast_node_factory.h"
#include "../helpers/any_of.h"
#include "../helpers/from_token.h"

#include "add_sub_expression.h"
#include "await_expression.h"
#include "call_expression.h"
#include "comparison_expression.h"
#include "conditional_expression.h"
#include "conjunction_expression.h"
#include "disjunction_expression.h"
#include "expression_full.h"
#include "member_access_expression.h"
#include "mul_div_expression.h"
#include "negation_expression.h"
#include "new_expression.h"
#include "parenthesis_expression.h"
#include "subscript_expression.h"
#include "unary_expression.h"
#include "value.h"


bool stPrExpressionFull::CheckAstNode(stPrStreamReader& streamReader) {
    stPrParenthesisExpression prParenthesisExpression;
    stPrDisjunctionExpression prDisjunctionExpression;
    stPrConjunctionExpression prConjunctionExpression;
    stPrNegationExpression prNegationExpression;
    stPrComparisonExpression prComparisonExpression;
    stPrAddSubExpression prAddSubExpression;
    stPrMulDivExpression prMulDivExpression;
    stPrUnaryExpression prUnaryExpression;
    stPrConditionalExpression prConditionalExpression;
    stPrNewExpression prNewExpression;
    stPrAwaitExpression prAwaitExpression;
    stPrSubscriptExpression prSubscriptExpression;
    stPrCallExpression prCallExpression;
    stPrMemberAccessExpression prMemberAccessExpression;
    stPhFromToken ftIdentifier(stTokenType::identifier);
    stPrValue prValue;
    
    if (!stPhAnyOf()
        
        // The order of the rules matters. Otherwise, some rules may mistakenly "absorb" others
        .AddHelper(&prParenthesisExpression)
        .AddHelper(&prDisjunctionExpression)
        .AddHelper(&prConjunctionExpression)
        .AddHelper(&prNegationExpression)
        .AddHelper(&prComparisonExpression)
        .AddHelper(&prAddSubExpression)
        .AddHelper(&prMulDivExpression)
        .AddHelper(&prUnaryExpression)
        .AddHelper(&prConditionalExpression)
        .AddHelper(&prNewExpression)
        .AddHelper(&prAwaitExpression)
        .AddHelper(&prSubscriptExpression)
        .AddHelper(&prCallExpression)
        .AddHelper(&prMemberAccessExpression)
        .AddHelper(&ftIdentifier)
        .AddHelper(&prValue)
        
        .Check(streamReader)) {
        return false;
    }
    
    stAnExpression::Value value;
    if (prParenthesisExpression.GetChecked()) {
        value.StoreParenthesisExpression(prParenthesisExpression.GetAstNode());
    }
    else if (prDisjunctionExpression.GetChecked()) {
        value.StoreDisjunctionExpression(prDisjunctionExpression.GetAstNode());
    }
    else if (prConjunctionExpression.GetChecked()) {
        value.StoreConjunctionExpression(prConjunctionExpression.GetAstNode());
    }
    else if (prNegationExpression.GetChecked()) {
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
    else if (prConditionalExpression.GetChecked()) {
        value.StoreConditionalExpression(prConditionalExpression.GetAstNode());
    }
    else if (prNewExpression.GetChecked()) {
        value.StoreNewExpression(prNewExpression.GetAstNode());
    }
    else if (prAwaitExpression.GetChecked()) {
        value.StoreAwaitExpression(prAwaitExpression.GetAstNode());
    }
    else if (prSubscriptExpression.GetChecked()) {
        value.StoreSubscriptExpression(prSubscriptExpression.GetAstNode());
    }
    else if (prCallExpression.GetChecked()) {
        value.StoreCallExpression(prCallExpression.GetAstNode());
    }
    else if (prMemberAccessExpression.GetChecked()) {
        value.StoreMemberAccessExpression(prMemberAccessExpression.GetAstNode());
    }
    else if (ftIdentifier.GetChecked()) {
        value.StoreIdentifier(ftIdentifier.GetToken());
    }
    else if (prValue.GetChecked()) {
        value.StoreValue(prValue.GetAstNode());
    }
    else {
        stThrowErrorUnreachableCode();
    }
    
    astNode = std::move(stAstNodeFactory::CreateExpression());
    astNode->SetValue(std::move(value));
    return true;
}


void stPrExpressionFull::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
