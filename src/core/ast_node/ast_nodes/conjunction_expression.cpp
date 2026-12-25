#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "conjunction_expression.h"
#include "expression.h"


stAnConjunctionExpression::stAnConjunctionExpression() {
    type = Type::conjunctionExpression;
}


void stAnConjunctionExpression::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (leftExpression) {
        leftExpression->AcceptConst(visitor);
    }
    
    if (rightExpression) {
        rightExpression->AcceptConst(visitor);
    }
    
    visitor.VisitConjunctionExpression(*this);
}


void stAnConjunctionExpression::Accept(stAstNodeVisitor& visitor) {
    if (leftExpression) {
        leftExpression->Accept(visitor);
    }
    
    if (rightExpression) {
        rightExpression->Accept(visitor);
    }
    
    visitor.VisitConjunctionExpression(*this);
}
