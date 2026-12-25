#include "../../ast_node/ast_node_factory.h"
#include "../../common/exceptions.h"
#include "../helpers/any_of.h"

#include "new_expression.h"
#include "new_expression_a.h"
#include "new_expression_b.h"


bool stPrNewExpression::CheckAstNode(stPrStreamReader& streamReader) {
    stPrNewExpressionA prNewExpressionA;
    stPrNewExpressionB prNewExpressionB;
    
    if (!stPhAnyOf()
        .AddHelper(&prNewExpressionA)
        .AddHelper(&prNewExpressionB)
        .Check(streamReader)) {
        return false;
    }
    
    stAnNewExpression::Value value;
    if (prNewExpressionA.GetChecked()) {
        value.StoreNewExpressionA(prNewExpressionA.GetAstNode());
    }
    else if (prNewExpressionB.GetChecked()) {
        value.StoreNewExpressionB(prNewExpressionB.GetAstNode());
    }
    else {
        stThrowErrorUnreachableCode();
    }
    
    astNode = std::move(stAstNodeFactory::CreateNewExpression());
    astNode->SetValue(std::move(value));
    return true;
}


void stPrNewExpression::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
