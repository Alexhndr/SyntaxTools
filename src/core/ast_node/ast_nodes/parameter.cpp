#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "parameter.h"
#include "parameter_value.h"


stConstOptRef<stAnParameterListFragment> stAnParameter::Parent::AsParameterListFragmentConst() const {
    if (type != stAstNode::Type::parameterListFragment) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stAnParameterListFragment> stAnParameter::Parent::AsParameterListFragment() {
    if (type != stAstNode::Type::parameterListFragment) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnParameter::Parent::StoreParameterListFragment(stAnParameterListFragment* value_) {
    type = stAstNode::Type::parameterListFragment;
    value = value_;
}


stConstOptRef<stAnParameterListFragmentElement> stAnParameter::Parent::AsParameterListFragmentElementConst() const {
    if (type != stAstNode::Type::parameterListFragmentElement) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stAnParameterListFragmentElement> stAnParameter::Parent::AsParameterListFragmentElement() {
    if (type != stAstNode::Type::parameterListFragmentElement) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnParameter::Parent::StoreParameterListFragmentElement(stAnParameterListFragmentElement* value_) {
    type = stAstNode::Type::parameterListFragmentElement;
    value = value_;
}


void stAnParameter::Parent::Reset() {
    type = stAstNode::Type::none;
    value = std::monostate();
}


stAnParameter::stAnParameter() {
    type = Type::parameter;
}


void stAnParameter::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (value) {
        value->AcceptConst(visitor);
    }
    
    visitor.VisitParameter(*this);
}


void stAnParameter::Accept(stAstNodeVisitor& visitor) {
    if (value) {
        value->Accept(visitor);
    }
    
    visitor.VisitParameter(*this);
}
