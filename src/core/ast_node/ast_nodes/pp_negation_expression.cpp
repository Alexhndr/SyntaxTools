#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "pp_expression.h"
#include "pp_negation_expression.h"


stAnPpNegationExpression::stAnPpNegationExpression() {
    type = Type::ppNegationExpression;
}


void stAnPpNegationExpression::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (ppExpression) {
        ppExpression->AcceptConst(visitor);
    }
    
    visitor.VisitPpNegationExpression(*this);
}


void stAnPpNegationExpression::Accept(stAstNodeVisitor& visitor) {
    if (ppExpression) {
        ppExpression->Accept(visitor);
    }
    
    visitor.VisitPpNegationExpression(*this);
}
