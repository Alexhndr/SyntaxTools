#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"

#include "local_var.h"
#include "local_var_list_declaration.h"
#include "local_var_list_declaration_element.h"


stAnLocalVarListDeclaration::stAnLocalVarListDeclaration() {
    type = Type::localVarListDeclaration;
}


void stAnLocalVarListDeclaration::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (var) {
        var->AcceptConst(visitor);
    }
    
    for (const stPoolUniquePtr<stAnLocalVarListDeclarationElement>& element : elements) {
        if (!element) {
            continue;
        }
        
        element->AcceptConst(visitor);
    }
    
    visitor.VisitLocalVarListDeclaration(*this);
}


void stAnLocalVarListDeclaration::Accept(stAstNodeVisitor& visitor) {
    if (var) {
        var->Accept(visitor);
    }
    
    for (stPoolUniquePtr<stAnLocalVarListDeclarationElement>& element : elements) {
        if (!element) {
            continue;
        }
        
        element->Accept(visitor);
    }
    
    visitor.VisitLocalVarListDeclaration(*this);
}
