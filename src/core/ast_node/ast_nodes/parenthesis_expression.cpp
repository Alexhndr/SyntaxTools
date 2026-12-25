#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "expression.h"
#include "parenthesis_expression.h"


stAnParenthesisExpression::stAnParenthesisExpression() {
    type = Type::parenthesisExpression;
}


void stAnParenthesisExpression::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (expression) {
        expression->AcceptConst(visitor);
    }
    
    visitor.VisitParenthesisExpression(*this);
}


void stAnParenthesisExpression::Accept(stAstNodeVisitor& visitor) {
    if (expression) {
        expression->Accept(visitor);
    }
    
    visitor.VisitParenthesisExpression(*this);
}
