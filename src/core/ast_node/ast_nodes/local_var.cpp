#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "local_var.h"


stConstOptRef<stAnLocalVarListDeclaration> stAnLocalVar::Parent::AsLocalVarListDeclarationConst() const {
    if (type != stAstNode::Type::localVarListDeclaration) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stAnLocalVarListDeclaration> stAnLocalVar::Parent::AsLocalVarListDeclaration() {
    if (type != stAstNode::Type::localVarListDeclaration) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnLocalVar::Parent::StoreLocalVarListDeclaration(stAnLocalVarListDeclaration* value_) {
    type = stAstNode::Type::localVarListDeclaration;
    value = value_;
}


stConstOptRef<stAnLocalVarListDeclarationElement> stAnLocalVar::Parent::AsLocalVarListDeclarationElementConst() const {
    if (type != stAstNode::Type::localVarListDeclarationElement) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stAnLocalVarListDeclarationElement> stAnLocalVar::Parent::AsLocalVarListDeclarationElement() {
    if (type != stAstNode::Type::localVarListDeclarationElement) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnLocalVar::Parent::StoreLocalVarListDeclarationElement(stAnLocalVarListDeclarationElement* value_) {
    type = stAstNode::Type::localVarListDeclarationElement;
    value = value_;
}


void stAnLocalVar::Parent::Reset() {
    type = stAstNode::Type::none;
    value = std::monostate();
}


stAnLocalVar::stAnLocalVar() {
    type = Type::localVar;
}


void stAnLocalVar::AcceptConst(stConstAstNodeVisitor& visitor) const {
    visitor.VisitLocalVar(*this);
}


void stAnLocalVar::Accept(stAstNodeVisitor& visitor) {
    visitor.VisitLocalVar(*this);
}
