#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "disjunction_expression.h"
#include "expression.h"


stAnDisjunctionExpression::stAnDisjunctionExpression() {
    type = Type::disjunctionExpression;
}


void stAnDisjunctionExpression::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (leftExpression) {
        leftExpression->AcceptConst(visitor);
    }
    
    if (rightExpression) {
        rightExpression->AcceptConst(visitor);
    }
    
    visitor.VisitDisjunctionExpression(*this);
}


void stAnDisjunctionExpression::Accept(stAstNodeVisitor& visitor) {
    if (leftExpression) {
        leftExpression->Accept(visitor);
    }
    
    if (rightExpression) {
        rightExpression->Accept(visitor);
    }
    
    visitor.VisitDisjunctionExpression(*this);
}
