#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "conditional_expression.h"
#include "expression.h"


stAnConditionalExpression::stAnConditionalExpression() {
    type = Type::conditionalExpression;
}


void stAnConditionalExpression::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (expressionCondition) {
        expressionCondition->AcceptConst(visitor);
    }
    
    if (expressionTrue) {
        expressionTrue->AcceptConst(visitor);
    }
    
    if (expressionFalse) {
        expressionFalse->AcceptConst(visitor);
    }
    
    visitor.VisitConditionalExpression(*this);
}


void stAnConditionalExpression::Accept(stAstNodeVisitor& visitor) {
    if (expressionCondition) {
        expressionCondition->Accept(visitor);
    }
    
    if (expressionTrue) {
        expressionTrue->Accept(visitor);
    }
    
    if (expressionFalse) {
        expressionFalse->Accept(visitor);
    }
    
    visitor.VisitConditionalExpression(*this);
}
