#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"

#include "annotation.h"
#include "compilation_directive.h"
#include "func_proc_interception.h"


stConstOptRef<stAnFunctionBlock> stAnAnnotation::Parent::AsFunctionBlockConst() const {
    if (type != stAstNode::Type::functionBlock) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stAnFunctionBlock> stAnAnnotation::Parent::AsFunctionBlock() {
    if (type != stAstNode::Type::functionBlock) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnAnnotation::Parent::StoreFunctionBlock(stAnFunctionBlock* value_) {
    type = stAstNode::Type::functionBlock;
    value = value_;
}


stConstOptRef<stAnProcedureBlock> stAnAnnotation::Parent::AsProcedureBlockConst() const {
    if (type != stAstNode::Type::procedureBlock) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stAnProcedureBlock> stAnAnnotation::Parent::AsProcedureBlock() {
    if (type != stAstNode::Type::procedureBlock) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnAnnotation::Parent::StoreProcedureBlock(stAnProcedureBlock* value_) {
    type = stAstNode::Type::procedureBlock;
    value = value_;
}


void stAnAnnotation::Parent::Reset() {
    type = stAstNode::Type::none;
    value = std::monostate();
}


stConstOptRef<stAnCompilationDirective> stAnAnnotation::Value::AsCompilationDirectiveConst() const {
    if (type != Type::compilationDirective) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stAnCompilationDirective> stAnAnnotation::Value::AsCompilationDirective() {
    if (type != Type::compilationDirective) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnAnnotation::Value::StoreCompilationDirective(
    stPoolUniquePtr<stAnCompilationDirective> value_) {
    type = Type::compilationDirective;
    value = std::move(value_);
}


stConstOptRef<stAnFuncProcInterception> stAnAnnotation::Value::AsFuncProcInterceptionConst() const {
    if (type != Type::funcProcInterception) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stAnFuncProcInterception> stAnAnnotation::Value::AsFuncProcInterception() {
    if (type != Type::funcProcInterception) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnAnnotation::Value::StoreFuncProcInterception(stPoolUniquePtr<stAnFuncProcInterception> value_) {
    type = Type::funcProcInterception;
    value = std::move(value_);
}


void stAnAnnotation::Value::Reset() {
    type = Type::none;
    value = std::monostate();
}


stAnAnnotation::stAnAnnotation() {
    type = Type::annotation;
}


void stAnAnnotation::AcceptConst(stConstAstNodeVisitor& visitor) const {
    switch (value.GetType()) {
    case Value::Type::compilationDirective:
        if (!value.AsCompilationDirectiveConst().HasRef()) {
            break;
        }
        
        value.AsCompilationDirectiveConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::funcProcInterception:
        if (!value.AsFuncProcInterceptionConst().HasRef()) {
            break;
        }
        
        value.AsFuncProcInterceptionConst().Ref().AcceptConst(visitor);
        break;
    
    default:
        break;
    }
    
    visitor.VisitAnnotation(*this);
}


void stAnAnnotation::Accept(stAstNodeVisitor& visitor) {
    switch (value.GetType()) {
    case Value::Type::compilationDirective:
        if (!value.AsCompilationDirective().HasRef()) {
            break;
        }
        
        value.AsCompilationDirective().Ref().Accept(visitor);
        break;
    
    case Value::Type::funcProcInterception:
        if (!value.AsFuncProcInterception().HasRef()) {
            break;
        }
        
        value.AsFuncProcInterception().Ref().Accept(visitor);
        break;
    
    default:
        break;
    }
    
    visitor.VisitAnnotation(*this);
}
