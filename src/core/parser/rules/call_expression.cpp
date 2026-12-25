#include "member_expression/member_expression.h"
#include "call_expression.h"


bool stPrCallExpression::CheckAstNode(stPrStreamReader& streamReader) {
    stPrMemberExpression prMemberExpression;
    if (!prMemberExpression.Check(streamReader)) {
        return false;
    }
    
    if (!prMemberExpression.IsCallExpression()) {
        return false;
    }
    
    astNode = prMemberExpression.PopCallExpression();
    return true;
}


void stPrCallExpression::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
