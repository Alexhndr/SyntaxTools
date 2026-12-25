#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "parameter.h"
#include "parameter_list_fragment_element.h"


stAnParameterListFragmentElement::stAnParameterListFragmentElement() {
    type = Type::parameterListFragmentElement;
}


void stAnParameterListFragmentElement::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (parameter) {
        parameter->AcceptConst(visitor);
    }
    
    visitor.VisitParameterListFragmentElement(*this);
}


void stAnParameterListFragmentElement::Accept(stAstNodeVisitor& visitor) {
    if (parameter) {
        parameter->Accept(visitor);
    }
    
    visitor.VisitParameterListFragmentElement(*this);
}
