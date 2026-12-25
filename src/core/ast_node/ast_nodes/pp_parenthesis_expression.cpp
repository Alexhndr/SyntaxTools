#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "pp_expression.h"
#include "pp_parenthesis_expression.h"


stAnPpParenthesisExpression::stAnPpParenthesisExpression() {
    type = Type::ppParenthesisExpression;
}


void stAnPpParenthesisExpression::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (ppExpression) {
        ppExpression->AcceptConst(visitor);
    }
    
    visitor.VisitPpParenthesisExpression(*this);
}


void stAnPpParenthesisExpression::Accept(stAstNodeVisitor& visitor) {
    if (ppExpression) {
        ppExpression->Accept(visitor);
    }
    
    visitor.VisitPpParenthesisExpression(*this);
}
