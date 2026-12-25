#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "await_expression.h"
#include "expression.h"


stAnAwaitExpression::stAnAwaitExpression() {
    type = Type::awaitExpression;
}


void stAnAwaitExpression::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (expression) {
        expression->AcceptConst(visitor);
    }
    
    visitor.VisitAwaitExpression(*this);
}


void stAnAwaitExpression::Accept(stAstNodeVisitor& visitor) {
    if (expression) {
        expression->Accept(visitor);
    }
    
    visitor.VisitAwaitExpression(*this);
}
