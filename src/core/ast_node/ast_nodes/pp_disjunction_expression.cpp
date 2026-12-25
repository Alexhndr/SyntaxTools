#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "pp_disjunction_expression.h"
#include "pp_expression.h"


stAnPpDisjunctionExpression::stAnPpDisjunctionExpression() {
    type = Type::ppDisjunctionExpression;
}


void stAnPpDisjunctionExpression::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (leftPpExpression) {
        leftPpExpression->AcceptConst(visitor);
    }
    
    if (rightPpExpression) {
        rightPpExpression->AcceptConst(visitor);
    }
    
    visitor.VisitPpDisjunctionExpression(*this);
}


void stAnPpDisjunctionExpression::Accept(stAstNodeVisitor& visitor) {
    if (leftPpExpression) {
        leftPpExpression->Accept(visitor);
    }
    
    if (rightPpExpression) {
        rightPpExpression->Accept(visitor);
    }
    
    visitor.VisitPpDisjunctionExpression(*this);
}
