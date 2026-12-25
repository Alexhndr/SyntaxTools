#include "../../ast_node/ast_node_factory.h"
#include "../helpers/any_of.h"

#include "pp_expression_base.h"
#include "pp_parenthesis_expression.h"
#include "pp_value.h"


bool stPrPpExpressionBase::CheckAstNode(stPrStreamReader& streamReader) {
    stPrPpParenthesisExpression prPpParenthesisExpression;
    stPrPpValue prPpValue;
    
    if (!stPhAnyOf()
        .AddHelper(&prPpParenthesisExpression)
        .AddHelper(&prPpValue)
        .Check(streamReader)) {
        return false;
    }
    
    stAnPpExpression::Value value;
    if (prPpParenthesisExpression.GetChecked()) {
        value.StorePpParenthesisExpression(prPpParenthesisExpression.GetAstNode());
    }
    else if (prPpValue.GetChecked()) {
        value.StorePpValue(prPpValue.GetAstNode());
    }
    else {
        stThrowErrorUnreachableCode();
    }
    
    astNode = std::move(stAstNodeFactory::CreatePpExpression());
    astNode->SetValue(std::move(value));
    return true;
}


void stPrPpExpressionBase::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
