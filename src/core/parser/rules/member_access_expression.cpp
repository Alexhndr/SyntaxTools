#include "member_expression/member_expression.h"
#include "member_access_expression.h"


bool stPrMemberAccessExpression::CheckAstNode(stPrStreamReader& streamReader) {
    stPrMemberExpression prMemberExpression;
    if (!prMemberExpression.Check(streamReader)) {
        return false;
    }
    
    if (!prMemberExpression.IsMemberAccessExpression()) {
        return false;
    }
    
    astNode = prMemberExpression.PopMemberAccessExpression();
    return true;
}


void stPrMemberAccessExpression::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
