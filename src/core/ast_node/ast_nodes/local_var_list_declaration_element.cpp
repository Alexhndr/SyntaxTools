#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "local_var.h"
#include "local_var_list_declaration_element.h"


stAnLocalVarListDeclarationElement::stAnLocalVarListDeclarationElement() {
    type = Type::localVarListDeclarationElement;
}


void stAnLocalVarListDeclarationElement::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (var) {
        var->AcceptConst(visitor);
    }
    
    visitor.VisitLocalVarListDeclarationElement(*this);
}


void stAnLocalVarListDeclarationElement::Accept(stAstNodeVisitor& visitor) {
    if (var) {
        var->Accept(visitor);
    }
    
    visitor.VisitLocalVarListDeclarationElement(*this);
}
