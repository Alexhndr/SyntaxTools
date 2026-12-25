#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/any_of.h"
#include "../helpers/from_token.h"

#include "pp_expression_base.h"
#include "pp_negation_expression.h"


bool stPrPpNegationExpression::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftNot(stTokenType::ppKwNot);
    
    stPrPpNegationExpression prPpNegationExpression;
    stPrPpExpressionBase prPpExpressionBase;
    
    stPhAnyOf aoPpExpression;
    aoPpExpression
        
        // The set of the rules of the right preprocessor expression can only contain rules of unary preprocessor
        // expressions and rules of binary preprocessor expressions that have a higher or equal priority than the
        // current rule (and which don't exist). It allows to avoid capturing unnecessary rules
        // The order of the rules matters. Otherwise, the priority of the rules may be violated
        .AddHelper(&prPpNegationExpression)
        .AddHelper(&prPpExpressionBase);
    
    if (!stPhAddition()
        .AddHelper(&ftNot)
        .AddHelper(&aoPpExpression)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreatePpNegationExpression());
    astNode->SetTkNot(ftNot.GetToken());
    
    if (prPpExpressionBase.GetChecked()) {
        astNode->SetPpExpression(prPpExpressionBase.GetAstNode());
    }
    else if (prPpNegationExpression.GetChecked()) {
        stAnPpExpression::Value value;
        value.StorePpNegationExpression(prPpNegationExpression.GetAstNode());
        
        stPoolUniquePtr<stAnPpExpression> ppExpression = std::move(stAstNodeFactory::CreatePpExpression());
        ppExpression->SetValue(std::move(value));
        astNode->SetPpExpression(std::move(ppExpression));
    }
    else {
        stThrowErrorUnreachableCode();
    }
    
    return true;
}


void stPrPpNegationExpression::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
