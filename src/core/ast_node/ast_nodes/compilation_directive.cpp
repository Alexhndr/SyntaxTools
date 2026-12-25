#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "compilation_directive.h"


stConstOptRef<stToken> stAnCompilationDirective::Value::AsAtClientConst() const {
    if (type != Type::atClient) {
        return std::nullopt;
    }
    
    return value;
}


stOptRef<stToken> stAnCompilationDirective::Value::AsAtClient() {
    if (type != Type::atClient) {
        return std::nullopt;
    }
    
    return value;
}


void stAnCompilationDirective::Value::StoreAtClient(const stToken& value_) {
    if (value_.type != stTokenType::anKwAtClient) {
        Reset();
        return;
    }
    
    type = Type::atClient;
    value = value_;
}


stConstOptRef<stToken> stAnCompilationDirective::Value::AsAtClientAtServerConst() const {
    if (type != Type::atClientAtServer) {
        return std::nullopt;
    }
    
    return value;
}


stOptRef<stToken> stAnCompilationDirective::Value::AsAtClientAtServer() {
    if (type != Type::atClientAtServer) {
        return std::nullopt;
    }
    
    return value;
}


void stAnCompilationDirective::Value::StoreAtClientAtServer(const stToken& value_) {
    if (value_.type != stTokenType::anKwAtClientAtServer) {
        Reset();
        return;
    }
    
    type = Type::atClientAtServer;
    value = value_;
}


stConstOptRef<stToken> stAnCompilationDirective::Value::AsAtClientAtServerNoContextConst() const {
    if (type != Type::atClientAtServerNoContext) {
        return std::nullopt;
    }
    
    return value;
}


stOptRef<stToken> stAnCompilationDirective::Value::AsAtClientAtServerNoContext() {
    if (type != Type::atClientAtServerNoContext) {
        return std::nullopt;
    }
    
    return value;
}


void stAnCompilationDirective::Value::StoreAtClientAtServerNoContext(const stToken& value_) {
    if (value_.type != stTokenType::anKwAtClientAtServerNoContext) {
        Reset();
        return;
    }
    
    type = Type::atClientAtServerNoContext;
    value = value_;
}


stConstOptRef<stToken> stAnCompilationDirective::Value::AsAtServerConst() const {
    if (type != Type::atServer) {
        return std::nullopt;
    }
    
    return value;
}


stOptRef<stToken> stAnCompilationDirective::Value::AsAtServer() {
    if (type != Type::atServer) {
        return std::nullopt;
    }
    
    return value;
}


void stAnCompilationDirective::Value::StoreAtServer(const stToken& value_) {
    if (value_.type != stTokenType::anKwAtServer) {
        Reset();
        return;
    }
    
    type = Type::atServer;
    value = value_;
}


stConstOptRef<stToken> stAnCompilationDirective::Value::AsAtServerNoContextConst() const {
    if (type != Type::atServerNoContext) {
        return std::nullopt;
    }
    
    return value;
}


stOptRef<stToken> stAnCompilationDirective::Value::AsAtServerNoContext() {
    if (type != Type::atServerNoContext) {
        return std::nullopt;
    }
    
    return value;
}


void stAnCompilationDirective::Value::StoreAtServerNoContext(const stToken& value_) {
    if (value_.type != stTokenType::anKwAtServerNoContext) {
        Reset();
        return;
    }
    
    type = Type::atServerNoContext;
    value = value_;
}


void stAnCompilationDirective::Value::Reset() {
    type = Type::none;
    value = stToken();
}


stAnCompilationDirective::stAnCompilationDirective() {
    type = Type::compilationDirective;
}


void stAnCompilationDirective::AcceptConst(stConstAstNodeVisitor& visitor) const {
    visitor.VisitCompilationDirective(*this);
}


void stAnCompilationDirective::Accept(stAstNodeVisitor& visitor) {
    visitor.VisitCompilationDirective(*this);
}
