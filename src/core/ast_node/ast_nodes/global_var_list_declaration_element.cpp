#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "global_var.h"
#include "global_var_list_declaration_element.h"


stAnGlobalVarListDeclarationElement::stAnGlobalVarListDeclarationElement() {
    type = Type::globalVarListDeclarationElement;
}


void stAnGlobalVarListDeclarationElement::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (var) {
        var->AcceptConst(visitor);
    }
    
    visitor.VisitGlobalVarListDeclarationElement(*this);
}


void stAnGlobalVarListDeclarationElement::Accept(stAstNodeVisitor& visitor) {
    if (var) {
        var->Accept(visitor);
    }
    
    visitor.VisitGlobalVarListDeclarationElement(*this);
}
