#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "argument_list_fragment_element.h"
#include "expression.h"


stAnArgumentListFragmentElement::stAnArgumentListFragmentElement() {
    type = Type::argumentListFragmentElement;
}


void stAnArgumentListFragmentElement::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (expression) {
        expression->AcceptConst(visitor);
    }
    
    visitor.VisitArgumentListFragmentElement(*this);
}


void stAnArgumentListFragmentElement::Accept(stAstNodeVisitor& visitor) {
    if (expression) {
        expression->Accept(visitor);
    }
    
    visitor.VisitArgumentListFragmentElement(*this);
}
