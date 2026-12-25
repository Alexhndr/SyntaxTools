#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "multiline_string.h"
#include "multiline_string_element.h"


stAnMultilineString::stAnMultilineString() {
    type = Type::multilineString;
}


void stAnMultilineString::AcceptConst(stConstAstNodeVisitor& visitor) const {
    for (const stPoolUniquePtr<stAnMultilineStringElement>& element : elements) {
        if (!element) {
            continue;
        }
        
        element->AcceptConst(visitor);
    }
    
    visitor.VisitMultilineString(*this);
}


void stAnMultilineString::Accept(stAstNodeVisitor& visitor) {
    for (stPoolUniquePtr<stAnMultilineStringElement>& element : elements) {
        if (!element) {
            continue;
        }
        
        element->Accept(visitor);
    }
    
    visitor.VisitMultilineString(*this);
}
