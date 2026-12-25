#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "multiline_string_element.h"


stAnMultilineStringElement::stAnMultilineStringElement() {
    type = Type::multilineStringElement;
}


void stAnMultilineStringElement::AcceptConst(stConstAstNodeVisitor& visitor) const {
    visitor.VisitMultilineStringElement(*this);
}


void stAnMultilineStringElement::Accept(stAstNodeVisitor& visitor) {
    visitor.VisitMultilineStringElement(*this);
}
