#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "expression.h"
#include "negation_expression.h"


stAnNegationExpression::stAnNegationExpression() {
    type = Type::negationExpression;
}


void stAnNegationExpression::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (expression) {
        expression->AcceptConst(visitor);
    }
    
    visitor.VisitNegationExpression(*this);
}


void stAnNegationExpression::Accept(stAstNodeVisitor& visitor) {
    if (expression) {
        expression->Accept(visitor);
    }
    
    visitor.VisitNegationExpression(*this);
}
