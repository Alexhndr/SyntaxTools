#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"

#include "parameter.h"
#include "parameter_list_fragment.h"
#include "parameter_list_fragment_element.h"


stConstOptRef<stAnFunctionBlock> stAnParameterListFragment::Parent::AsFunctionBlockConst() const {
    if (type != stAstNode::Type::functionBlock) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stAnFunctionBlock> stAnParameterListFragment::Parent::AsFunctionBlock() {
    if (type != stAstNode::Type::functionBlock) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnParameterListFragment::Parent::StoreFunctionBlock(stAnFunctionBlock* value_) {
    type = stAstNode::Type::functionBlock;
    value = value_;
}


stConstOptRef<stAnProcedureBlock> stAnParameterListFragment::Parent::AsProcedureBlockConst() const {
    if (type != stAstNode::Type::procedureBlock) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stAnProcedureBlock> stAnParameterListFragment::Parent::AsProcedureBlock() {
    if (type != stAstNode::Type::procedureBlock) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnParameterListFragment::Parent::StoreProcedureBlock(stAnProcedureBlock* value_) {
    type = stAstNode::Type::procedureBlock;
    value = value_;
}


void stAnParameterListFragment::Parent::Reset() {
    type = stAstNode::Type::none;
    value = std::monostate();
}


stAnParameterListFragment::stAnParameterListFragment() {
    type = Type::parameterListFragment;
}


void stAnParameterListFragment::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (parameter) {
        parameter->AcceptConst(visitor);
    }
    
    for (const stPoolUniquePtr<stAnParameterListFragmentElement>& element : elements) {
        if (!element) {
            continue;
        }
        
        element->AcceptConst(visitor);
    }
    
    visitor.VisitParameterListFragment(*this);
}


void stAnParameterListFragment::Accept(stAstNodeVisitor& visitor) {
    if (parameter) {
        parameter->Accept(visitor);
    }
    
    for (stPoolUniquePtr<stAnParameterListFragmentElement>& element : elements) {
        if (!element) {
            continue;
        }
        
        element->Accept(visitor);
    }
    
    visitor.VisitParameterListFragment(*this);
}
