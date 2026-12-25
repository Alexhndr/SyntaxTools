#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "argument_list_fragment.h"
#include "new_expression_a.h"


stAnNewExpressionA::stAnNewExpressionA() {
    type = Type::newExpressionA;
}


void stAnNewExpressionA::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (argumentListFragment) {
        argumentListFragment->AcceptConst(visitor);
    }
    
    visitor.VisitNewExpressionA(*this);
}


void stAnNewExpressionA::Accept(stAstNodeVisitor& visitor) {
    if (argumentListFragment) {
        argumentListFragment->Accept(visitor);
    }
    
    visitor.VisitNewExpressionA(*this);
}
