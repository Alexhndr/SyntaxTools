#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "global_var.h"


stConstOptRef<stAnGlobalVarListDeclaration> stAnGlobalVar::Parent::AsGlobalVarListDeclarationConst() const {
    if (type != stAstNode::Type::globalVarListDeclaration) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stAnGlobalVarListDeclaration> stAnGlobalVar::Parent::AsGlobalVarListDeclaration() {
    if (type != stAstNode::Type::globalVarListDeclaration) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnGlobalVar::Parent::StoreGlobalVarListDeclaration(stAnGlobalVarListDeclaration* value_) {
    type = stAstNode::Type::globalVarListDeclaration;
    value = value_;
}


stConstOptRef<stAnGlobalVarListDeclarationElement>
    stAnGlobalVar::Parent::AsGlobalVarListDeclarationElementConst() const {
    if (type != stAstNode::Type::globalVarListDeclarationElement) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stAnGlobalVarListDeclarationElement> stAnGlobalVar::Parent::AsGlobalVarListDeclarationElement() {
    if (type != stAstNode::Type::globalVarListDeclarationElement) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnGlobalVar::Parent::StoreGlobalVarListDeclarationElement(stAnGlobalVarListDeclarationElement* value_) {
    type = stAstNode::Type::globalVarListDeclarationElement;
    value = value_;
}


void stAnGlobalVar::Parent::Reset() {
    type = stAstNode::Type::none;
    value = std::monostate();
}


stAnGlobalVar::stAnGlobalVar() {
    type = Type::globalVar;
}


void stAnGlobalVar::AcceptConst(stConstAstNodeVisitor& visitor) const {
    visitor.VisitGlobalVar(*this);
}


void stAnGlobalVar::Accept(stAstNodeVisitor& visitor) {
    visitor.VisitGlobalVar(*this);
}
