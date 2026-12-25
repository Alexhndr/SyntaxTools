#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "func_proc_interception.h"


stConstOptRef<stToken> stAnFuncProcInterception::Value::AsAfterConst() const {
    if (type != Type::after) {
        return std::nullopt;
    }
    
    return value;
}


stOptRef<stToken> stAnFuncProcInterception::Value::AsAfter() {
    if (type != Type::after) {
        return std::nullopt;
    }
    
    return value;
}


void stAnFuncProcInterception::Value::StoreAfter(const stToken& value_) {
    if (value_.type != stTokenType::anKwAfter) {
        Reset();
        return;
    }
    
    type = Type::after;
    value = value_;
}


stConstOptRef<stToken> stAnFuncProcInterception::Value::AsBeforeConst() const {
    if (type != Type::before) {
        return std::nullopt;
    }
    
    return value;
}


stOptRef<stToken> stAnFuncProcInterception::Value::AsBefore() {
    if (type != Type::before) {
        return std::nullopt;
    }
    
    return value;
}


void stAnFuncProcInterception::Value::StoreBefore(const stToken& value_) {
    if (value_.type != stTokenType::anKwBefore) {
        Reset();
        return;
    }
    
    type = Type::before;
    value = value_;
}


stConstOptRef<stToken> stAnFuncProcInterception::Value::AsInsteadConst() const {
    if (type != Type::instead) {
        return std::nullopt;
    }
    
    return value;
}


stOptRef<stToken> stAnFuncProcInterception::Value::AsInstead() {
    if (type != Type::instead) {
        return std::nullopt;
    }
    
    return value;
}


void stAnFuncProcInterception::Value::StoreInstead(const stToken& value_) {
    if (value_.type != stTokenType::anKwInstead) {
        Reset();
        return;
    }
    
    type = Type::instead;
    value = value_;
}


void stAnFuncProcInterception::Value::Reset() {
    type = Type::none;
    value = stToken();
}


stAnFuncProcInterception::stAnFuncProcInterception() {
    type = Type::funcProcInterception;
}


void stAnFuncProcInterception::AcceptConst(stConstAstNodeVisitor& visitor) const {
    visitor.VisitFuncProcInterception(*this);
}


void stAnFuncProcInterception::Accept(stAstNodeVisitor& visitor) {
    visitor.VisitFuncProcInterception(*this);
}
