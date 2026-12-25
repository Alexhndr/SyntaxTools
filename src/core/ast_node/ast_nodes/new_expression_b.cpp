#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "argument_list_fragment.h"
#include "new_expression_b.h"


stAnNewExpressionB::stAnNewExpressionB() {
    type = Type::newExpressionB;
}


void stAnNewExpressionB::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (argumentListFragment) {
        argumentListFragment->AcceptConst(visitor);
    }
    
    visitor.VisitNewExpressionB(*this);
}


void stAnNewExpressionB::Accept(stAstNodeVisitor& visitor) {
    if (argumentListFragment) {
        argumentListFragment->Accept(visitor);
    }
    
    visitor.VisitNewExpressionB(*this);
}
