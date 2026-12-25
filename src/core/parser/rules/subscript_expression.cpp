#include "member_expression/member_expression.h"
#include "subscript_expression.h"


bool stPrSubscriptExpression::CheckAstNode(stPrStreamReader& streamReader) {
    stPrMemberExpression prMemberExpression;
    if (!prMemberExpression.Check(streamReader)) {
        return false;
    }
    
    if (!prMemberExpression.IsSubscriptExpression()) {
        return false;
    }
    
    astNode = prMemberExpression.PopSubscriptExpression();
    return true;
}


void stPrSubscriptExpression::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
