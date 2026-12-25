#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "multiline_string.h"
#include "string.h"


stConstOptRef<stAnMultilineString> stAnString::Value::AsMultilineStringConst() const {
    if (type != Type::multiline) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stAnMultilineString> stAnString::Value::AsMultilineString() {
    if (type != Type::multiline) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnString::Value::StoreMultilineString(stPoolUniquePtr<stAnMultilineString> value_) {
    type = Type::multiline;
    value = std::move(value_);
}


stConstOptRef<stToken> stAnString::Value::AsSingleLineStringConst() const {
    if (type != Type::singleLine) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stToken> stAnString::Value::AsSingleLineString() {
    if (type != Type::singleLine) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnString::Value::StoreSingleLineString(const stToken& value_) {
    if (value_.type != stTokenType::singleLineString) {
        Reset();
        return;
    }
    
    type = Type::singleLine;
    value = value_;
}


void stAnString::Value::Reset() {
    type = Type::none;
    value = std::monostate();
}


stAnString::stAnString() {
    type = Type::string;
}


void stAnString::AcceptConst(stConstAstNodeVisitor& visitor) const {
    switch (value.GetType()) {
    case Value::Type::multiline:
        if (!value.AsMultilineStringConst().HasRef()) {
            break;
        }
        
        value.AsMultilineStringConst().Ref().AcceptConst(visitor);
        break;
    
    default:
        break;
    }
    
    visitor.VisitString(*this);
}


void stAnString::Accept(stAstNodeVisitor& visitor) {
    switch (value.GetType()) {
    case Value::Type::multiline:
        if (!value.AsMultilineString().HasRef()) {
            break;
        }
        
        value.AsMultilineString().Ref().Accept(visitor);
        break;
    
    default:
        break;
    }
    
    visitor.VisitString(*this);
}
