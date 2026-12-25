#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "string.h"
#include "value.h"


stConstOptRef<stAnExpression> stAnValue::Parent::AsExpressionConst() const {
    if (type != stAstNode::Type::expression) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stAnExpression> stAnValue::Parent::AsExpression() {
    if (type != stAstNode::Type::expression) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnValue::Parent::StoreExpression(stAnExpression* value_) {
    type = stAstNode::Type::expression;
    value = value_;
}


stConstOptRef<stAnParameterValue> stAnValue::Parent::AsParameterValueConst() const {
    if (type != stAstNode::Type::parameterValue) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stAnParameterValue> stAnValue::Parent::AsParameterValue() {
    if (type != stAstNode::Type::parameterValue) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnValue::Parent::StoreParameterValue(stAnParameterValue* value_) {
    type = stAstNode::Type::parameterValue;
    value = value_;
}


void stAnValue::Parent::Reset() {
    type = stAstNode::Type::none;
    value = std::monostate();
}


stConstOptRef<stToken> stAnValue::Value::AsDateConst() const {
    if (type != Type::date) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stToken> stAnValue::Value::AsDate() {
    if (type != Type::date) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnValue::Value::StoreDate(const stToken& value_) {
    if (value_.type != stTokenType::date) {
        Reset();
        return;
    }
    
    type = Type::date;
    value = value_;
}


stConstOptRef<stToken> stAnValue::Value::AsFalseConst() const {
    if (type != Type::false_) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stToken> stAnValue::Value::AsFalse() {
    if (type != Type::false_) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnValue::Value::StoreFalse(const stToken& value_) {
    if (value_.type != stTokenType::false_) {
        Reset();
        return;
    }
    
    type = Type::false_;
    value = value_;
}


stConstOptRef<stToken> stAnValue::Value::AsFloatConst() const {
    if (type != Type::float_) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stToken> stAnValue::Value::AsFloat() {
    if (type != Type::float_) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnValue::Value::StoreFloat(const stToken& value_) {
    if (value_.type != stTokenType::float_) {
        Reset();
        return;
    }
    
    type = Type::float_;
    value = value_;
}


stConstOptRef<stToken> stAnValue::Value::AsNullConst() const {
    if (type != Type::null) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stToken> stAnValue::Value::AsNull() {
    if (type != Type::null) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnValue::Value::StoreNull(const stToken& value_) {
    if (value_.type != stTokenType::null) {
        Reset();
        return;
    }
    
    type = Type::null;
    value = value_;
}


stConstOptRef<stToken> stAnValue::Value::AsSignedFloatConst() const {
    if (type != Type::signedFloat) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stToken> stAnValue::Value::AsSignedFloat() {
    if (type != Type::signedFloat) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnValue::Value::StoreSignedFloat(const stToken& value_) {
    if (value_.type != stTokenType::signedFloat) {
        Reset();
        return;
    }
    
    type = Type::signedFloat;
    value = value_;
}


stConstOptRef<stAnString> stAnValue::Value::AsStringConst() const {
    if (type != Type::string) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stAnString> stAnValue::Value::AsString() {
    if (type != Type::string) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnValue::Value::StoreString(stPoolUniquePtr<stAnString> value_) {
    type = Type::string;
    value = std::move(value_);
}


stConstOptRef<stToken> stAnValue::Value::AsTrueConst() const {
    if (type != Type::true_) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stToken> stAnValue::Value::AsTrue() {
    if (type != Type::true_) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnValue::Value::StoreTrue(const stToken& value_) {
    if (value_.type != stTokenType::true_) {
        Reset();
        return;
    }
    
    type = Type::true_;
    value = value_;
}


stConstOptRef<stToken> stAnValue::Value::AsUndefinedConst() const {
    if (type != Type::undefined) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stToken> stAnValue::Value::AsUndefined() {
    if (type != Type::undefined) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnValue::Value::StoreUndefined(const stToken& value_) {
    if (value_.type != stTokenType::undefined) {
        Reset();
        return;
    }
    
    type = Type::undefined;
    value = value_;
}


void stAnValue::Value::Reset() {
    type = Type::none;
    value = std::monostate();
}


stAnValue::stAnValue() {
    type = Type::value;
}


void stAnValue::AcceptConst(stConstAstNodeVisitor& visitor) const {
    switch (value.GetType()) {
    case Value::Type::string:
        if (!value.AsStringConst().HasRef()) {
            break;
        }
        
        value.AsStringConst().Ref().AcceptConst(visitor);
        break;
    
    default:
        break;
    }
    
    visitor.VisitValue(*this);
}


void stAnValue::Accept(stAstNodeVisitor& visitor) {
    switch (value.GetType()) {
    case Value::Type::string:
        if (!value.AsString().HasRef()) {
            break;
        }
        
        value.AsString().Ref().Accept(visitor);
        break;
    
    default:
        break;
    }
    
    visitor.VisitValue(*this);
}
