#include "../../ast_node/ast_node_factory.h"
#include "../helpers/any_of.h"
#include "../helpers/from_token.h"

#include "await_expression.h"
#include "call_expression.h"
#include "conditional_expression.h"
#include "expression_base.h"
#include "member_access_expression.h"
#include "new_expression.h"
#include "parenthesis_expression.h"
#include "subscript_expression.h"
#include "value.h"


bool stPrExpressionBase::CheckAstNode(stPrStreamReader& streamReader) {
    stPrParenthesisExpression prParenthesisExpression;
    stPrConditionalExpression prConditionalExpression;
    stPrNewExpression prNewExpression;
    stPrAwaitExpression prAwaitExpression;
    stPrSubscriptExpression prSubscriptExpression;
    stPrCallExpression prCallExpression;
    stPrMemberAccessExpression prMemberAccessExpression;
    stPhFromToken ftIdentifier(stTokenType::identifier);
    stPrValue prValue;
    
    if (!stPhAnyOf()
        .AddHelper(&prParenthesisExpression)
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


void stPrExpressionBase::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
