#include "../../ast_node/ast_node_factory.h"
#include "../helpers/any_of.h"

#include "pp_conjunction_expression.h"
#include "pp_disjunction_expression.h"
#include "pp_expression_full.h"
#include "pp_negation_expression.h"
#include "pp_parenthesis_expression.h"
#include "pp_value.h"


bool stPrPpExpressionFull::CheckAstNode(stPrStreamReader& streamReader) {
    stPrPpParenthesisExpression prPpParenthesisExpression;
    stPrPpDisjunctionExpression prPpDisjunctionExpression;
    stPrPpConjunctionExpression prPpConjunctionExpression;
    stPrPpNegationExpression prPpNegationExpression;
    stPrPpValue prPpValue;
    
    if (!stPhAnyOf()
        
        // The order of the rules matters. Otherwise, some rules may mistakenly "absorb" others
        .AddHelper(&prPpParenthesisExpression)
        .AddHelper(&prPpDisjunctionExpression)
        .AddHelper(&prPpConjunctionExpression)
        .AddHelper(&prPpNegationExpression)
        .AddHelper(&prPpValue)
        
        .Check(streamReader)) {
        return false;
    }
    
    stAnPpExpression::Value value;
    if (prPpParenthesisExpression.GetChecked()) {
        value.StorePpParenthesisExpression(prPpParenthesisExpression.GetAstNode());
    }
    else if (prPpDisjunctionExpression.GetChecked()) {
        value.StorePpDisjunctionExpression(prPpDisjunctionExpression.GetAstNode());
    }
    else if (prPpConjunctionExpression.GetChecked()) {
        value.StorePpConjunctionExpression(prPpConjunctionExpression.GetAstNode());
    }
    else if (prPpNegationExpression.GetChecked()) {
        value.StorePpNegationExpression(prPpNegationExpression.GetAstNode());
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


void stPrPpExpressionFull::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
