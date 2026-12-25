#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/any_of.h"
#include "../helpers/from_token.h"

#include "pp_conjunction_expression.h"
#include "pp_expression_base.h"
#include "pp_negation_expression.h"


bool stPrPpConjunctionExpression::CheckAstNode(stPrStreamReader& streamReader) {
    stPrPpNegationExpression prLeftPpNegationExpression;
    stPrPpExpressionBase prLeftPpExpressionBase;
    
    stPhAnyOf aoLeftPpExpression;
    aoLeftPpExpression
        
        // The set of the rules of the left preprocessor expression can't contain current rule. It allows to avoid left
        // parsing recursion
        // The set of the rules of the left preprocessor expression can only contain rules that have a higher priority
        // than the current rule. It allows to avoid capturing unnecessary rules
        // The order of the rules matters. Otherwise, the priority of the rules may be violated
        .AddHelper(&prLeftPpNegationExpression)
        .AddHelper(&prLeftPpExpressionBase);
    
    stPhFromToken ftAnd(stTokenType::ppKwAnd);
    
    stPrPpConjunctionExpression prRightPpConjunctionExpression;
    stPrPpNegationExpression prRightPpNegationExpression;
    stPrPpExpressionBase prRightPpExpressionBase;
    
    stPhAnyOf aoRightPpExpression;
    aoRightPpExpression
        
        // The set of the rules of the right preprocessor expression can only contain rules of unary preprocessor
        // expressions and rules of binary preprocessor expressions that have a higher or equal priority than the
        // current rule. It allows to avoid capturing unnecessary rules
        // The order of the rules matters. Otherwise, the priority of the rules may be violated
        .AddHelper(&prRightPpConjunctionExpression)
        .AddHelper(&prRightPpNegationExpression)
        .AddHelper(&prRightPpExpressionBase);
    
    if (!stPhAddition()
        .AddHelper(&aoLeftPpExpression)
        .AddHelper(&ftAnd)
        .AddHelper(&aoRightPpExpression)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreatePpConjunctionExpression());
    
    if (prLeftPpExpressionBase.GetChecked()) {
        astNode->SetLeftPpExpression(prLeftPpExpressionBase.GetAstNode());
    }
    else if (prLeftPpNegationExpression.GetChecked()) {
        stAnPpExpression::Value value;
        value.StorePpNegationExpression(prLeftPpNegationExpression.GetAstNode());
        
        stPoolUniquePtr<stAnPpExpression> ppExpression = std::move(stAstNodeFactory::CreatePpExpression());
        ppExpression->SetValue(std::move(value));
        astNode->SetLeftPpExpression(std::move(ppExpression));
    }
    else {
        stThrowErrorUnreachableCode();
    }
    
    astNode->SetTkAnd(ftAnd.GetToken());
    
    if (prRightPpExpressionBase.GetChecked()) {
        astNode->SetRightPpExpression(prRightPpExpressionBase.GetAstNode());
    }
    else {
        stAnPpExpression::Value value;
        if (prRightPpConjunctionExpression.GetChecked()) {
            value.StorePpConjunctionExpression(prRightPpConjunctionExpression.GetAstNode());
        }
        else if (prRightPpNegationExpression.GetChecked()) {
            value.StorePpNegationExpression(prRightPpNegationExpression.GetAstNode());
        }
        else {
            stThrowErrorUnreachableCode();
        }
        
        stPoolUniquePtr<stAnPpExpression> ppExpression = std::move(stAstNodeFactory::CreatePpExpression());
        ppExpression->SetValue(std::move(value));
        astNode->SetRightPpExpression(std::move(ppExpression));
    }
    
    return true;
}


void stPrPpConjunctionExpression::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
