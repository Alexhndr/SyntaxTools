#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/any_of.h"
#include "../helpers/from_token.h"

#include "pp_conjunction_expression.h"
#include "pp_disjunction_expression.h"
#include "pp_expression_base.h"
#include "pp_expression_full.h"
#include "pp_negation_expression.h"


bool stPrPpDisjunctionExpression::CheckAstNode(stPrStreamReader& streamReader) {
    stPrPpConjunctionExpression prLeftPpConjunctionExpression;
    stPrPpNegationExpression prLeftPpNegationExpression;
    stPrPpExpressionBase prLeftPpExpressionBase;
    
    stPhAnyOf aoLeftPpExpression;
    aoLeftPpExpression
        
        // The set of the rules of the left preprocessor expression can't contain current rule. It allows to avoid left
        // parsing recursion
        // The set of the rules of the left preprocessor expression can only contain rules that have a higher priority
        // than the current rule. It allows to avoid capturing unnecessary rules
        // The order of the rules matters. Otherwise, the priority of the rules may be violated
        .AddHelper(&prLeftPpConjunctionExpression)
        .AddHelper(&prLeftPpNegationExpression)
        .AddHelper(&prLeftPpExpressionBase);
    
    stPhFromToken ftOr(stTokenType::ppKwOr);
    stPrPpExpressionFull prRightPpExpression;
    
    if (!stPhAddition()
        .AddHelper(&aoLeftPpExpression)
        .AddHelper(&ftOr)
        .AddHelper(&prRightPpExpression)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreatePpDisjunctionExpression());
    
    if (prLeftPpExpressionBase.GetChecked()) {
        astNode->SetLeftPpExpression(prLeftPpExpressionBase.GetAstNode());
    }
    else {
        stAnPpExpression::Value value;
        if (prLeftPpConjunctionExpression.GetChecked()) {
            value.StorePpConjunctionExpression(prLeftPpConjunctionExpression.GetAstNode());
        }
        else if (prLeftPpNegationExpression.GetChecked()) {
            value.StorePpNegationExpression(prLeftPpNegationExpression.GetAstNode());
        }
        else {
            stThrowErrorUnreachableCode();
        }
        
        stPoolUniquePtr<stAnPpExpression> ppExpression = std::move(stAstNodeFactory::CreatePpExpression());
        ppExpression->SetValue(std::move(value));
        astNode->SetLeftPpExpression(std::move(ppExpression));
    }
    
    astNode->SetTkOr(ftOr.GetToken());
    astNode->SetRightPpExpression(prRightPpExpression.GetAstNode());
    
    return true;
}


void stPrPpDisjunctionExpression::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
