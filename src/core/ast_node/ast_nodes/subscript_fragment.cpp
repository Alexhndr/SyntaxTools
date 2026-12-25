#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "expression.h"
#include "subscript_fragment.h"


stAnSubscriptFragment::stAnSubscriptFragment() {
    type = Type::subscriptFragment;
}


void stAnSubscriptFragment::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (expression) {
        expression->AcceptConst(visitor);
    }
    
    visitor.VisitSubscriptFragment(*this);
}


void stAnSubscriptFragment::Accept(stAstNodeVisitor& visitor) {
    if (expression) {
        expression->Accept(visitor);
    }
    
    visitor.VisitSubscriptFragment(*this);
}
