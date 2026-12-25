#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "pp_conjunction_expression.h"
#include "pp_expression.h"


stAnPpConjunctionExpression::stAnPpConjunctionExpression() {
    type = Type::ppConjunctionExpression;
}


void stAnPpConjunctionExpression::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (leftPpExpression) {
        leftPpExpression->AcceptConst(visitor);
    }
    
    if (rightPpExpression) {
        rightPpExpression->AcceptConst(visitor);
    }
    
    visitor.VisitPpConjunctionExpression(*this);
}


void stAnPpConjunctionExpression::Accept(stAstNodeVisitor& visitor) {
    if (leftPpExpression) {
        leftPpExpression->Accept(visitor);
    }
    
    if (rightPpExpression) {
        rightPpExpression->Accept(visitor);
    }
    
    visitor.VisitPpConjunctionExpression(*this);
}
