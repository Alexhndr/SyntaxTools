#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"

#include "global_var.h"
#include "global_var_list_declaration.h"
#include "global_var_list_declaration_element.h"


stAnGlobalVarListDeclaration::stAnGlobalVarListDeclaration() {
    type = Type::globalVarListDeclaration;
}


void stAnGlobalVarListDeclaration::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (var) {
        var->AcceptConst(visitor);
    }
    
    for (const stPoolUniquePtr<stAnGlobalVarListDeclarationElement>& element : elements) {
        if (!element) {
            continue;
        }
        
        element->AcceptConst(visitor);
    }
    
    visitor.VisitGlobalVarListDeclaration(*this);
}


void stAnGlobalVarListDeclaration::Accept(stAstNodeVisitor& visitor) {
    if (var) {
        var->Accept(visitor);
    }
    
    for (stPoolUniquePtr<stAnGlobalVarListDeclarationElement>& element : elements) {
        if (!element) {
            continue;
        }
        
        element->Accept(visitor);
    }
    
    visitor.VisitGlobalVarListDeclaration(*this);
}
