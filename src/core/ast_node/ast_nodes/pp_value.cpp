#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "pp_value.h"


stConstOptRef<stToken> stAnPpValue::Value::AsAtClientConst() const {
    if (type != Type::atClient) {
        return std::nullopt;
    }
    
    return value;
}


stOptRef<stToken> stAnPpValue::Value::AsAtClient() {
    if (type != Type::atClient) {
        return std::nullopt;
    }
    
    return value;
}


void stAnPpValue::Value::StoreAtClient(const stToken& value_) {
    if (value_.type != stTokenType::ppKwAtClient) {
        Reset();
        return;
    }
    
    type = Type::atClient;
    value = value_;
}


stConstOptRef<stToken> stAnPpValue::Value::AsAtServerConst() const {
    if (type != Type::atServer) {
        return std::nullopt;
    }
    
    return value;
}


stOptRef<stToken> stAnPpValue::Value::AsAtServer() {
    if (type != Type::atServer) {
        return std::nullopt;
    }
    
    return value;
}


void stAnPpValue::Value::StoreAtServer(const stToken& value_) {
    if (value_.type != stTokenType::ppKwAtServer) {
        Reset();
        return;
    }
    
    type = Type::atServer;
    value = value_;
}


stConstOptRef<stToken> stAnPpValue::Value::AsClientConst() const {
    if (type != Type::client) {
        return std::nullopt;
    }
    
    return value;
}


stOptRef<stToken> stAnPpValue::Value::AsClient() {
    if (type != Type::client) {
        return std::nullopt;
    }
    
    return value;
}


void stAnPpValue::Value::StoreClient(const stToken& value_) {
    if (value_.type != stTokenType::ppKwClient) {
        Reset();
        return;
    }
    
    type = Type::client;
    value = value_;
}


stConstOptRef<stToken> stAnPpValue::Value::AsExternalConnectionConst() const {
    if (type != Type::externalConnection) {
        return std::nullopt;
    }
    
    return value;
}


stOptRef<stToken> stAnPpValue::Value::AsExternalConnection() {
    if (type != Type::externalConnection) {
        return std::nullopt;
    }
    
    return value;
}


void stAnPpValue::Value::StoreExternalConnection(const stToken& value_) {
    if (value_.type != stTokenType::ppKwExternalConnection) {
        Reset();
        return;
    }
    
    type = Type::externalConnection;
    value = value_;
}


stConstOptRef<stToken> stAnPpValue::Value::AsMobileAppClientConst() const {
    if (type != Type::mobileAppClient) {
        return std::nullopt;
    }
    
    return value;
}


stOptRef<stToken> stAnPpValue::Value::AsMobileAppClient() {
    if (type != Type::mobileAppClient) {
        return std::nullopt;
    }
    
    return value;
}


void stAnPpValue::Value::StoreMobileAppClient(const stToken& value_) {
    if (value_.type != stTokenType::ppKwMobileAppClient) {
        Reset();
        return;
    }
    
    type = Type::mobileAppClient;
    value = value_;
}


stConstOptRef<stToken> stAnPpValue::Value::AsMobileAppServerConst() const {
    if (type != Type::mobileAppServer) {
        return std::nullopt;
    }
    
    return value;
}


stOptRef<stToken> stAnPpValue::Value::AsMobileAppServer() {
    if (type != Type::mobileAppServer) {
        return std::nullopt;
    }
    
    return value;
}


void stAnPpValue::Value::StoreMobileAppServer(const stToken& value_) {
    if (value_.type != stTokenType::ppKwMobileAppServer) {
        Reset();
        return;
    }
    
    type = Type::mobileAppServer;
    value = value_;
}


stConstOptRef<stToken> stAnPpValue::Value::AsServerConst() const {
    if (type != Type::server) {
        return std::nullopt;
    }
    
    return value;
}


stOptRef<stToken> stAnPpValue::Value::AsServer() {
    if (type != Type::server) {
        return std::nullopt;
    }
    
    return value;
}


void stAnPpValue::Value::StoreServer(const stToken& value_) {
    if (value_.type != stTokenType::ppKwServer) {
        Reset();
        return;
    }
    
    type = Type::server;
    value = value_;
}


stConstOptRef<stToken> stAnPpValue::Value::AsThickClientManagedAppConst() const {
    if (type != Type::thickClientManagedApp) {
        return std::nullopt;
    }
    
    return value;
}


stOptRef<stToken> stAnPpValue::Value::AsThickClientManagedApp() {
    if (type != Type::thickClientManagedApp) {
        return std::nullopt;
    }
    
    return value;
}


void stAnPpValue::Value::StoreThickClientManagedApp(const stToken& value_) {
    if (value_.type != stTokenType::ppKwThickClientManagedApp) {
        Reset();
        return;
    }
    
    type = Type::thickClientManagedApp;
    value = value_;
}


stConstOptRef<stToken> stAnPpValue::Value::AsThickClientOrdinaryAppConst() const {
    if (type != Type::thickClientOrdinaryApp) {
        return std::nullopt;
    }
    
    return value;
}


stOptRef<stToken> stAnPpValue::Value::AsThickClientOrdinaryApp() {
    if (type != Type::thickClientOrdinaryApp) {
        return std::nullopt;
    }
    
    return value;
}


void stAnPpValue::Value::StoreThickClientOrdinaryApp(const stToken& value_) {
    if (value_.type != stTokenType::ppKwThickClientOrdinaryApp) {
        Reset();
        return;
    }
    
    type = Type::thickClientOrdinaryApp;
    value = value_;
}


stConstOptRef<stToken> stAnPpValue::Value::AsThinClientConst() const {
    if (type != Type::thinClient) {
        return std::nullopt;
    }
    
    return value;
}


stOptRef<stToken> stAnPpValue::Value::AsThinClient() {
    if (type != Type::thinClient) {
        return std::nullopt;
    }
    
    return value;
}


void stAnPpValue::Value::StoreThinClient(const stToken& value_) {
    if (value_.type != stTokenType::ppKwThinClient) {
        Reset();
        return;
    }
    
    type = Type::thinClient;
    value = value_;
}


stConstOptRef<stToken> stAnPpValue::Value::AsWebClientConst() const {
    if (type != Type::webClient) {
        return std::nullopt;
    }
    
    return value;
}


stOptRef<stToken> stAnPpValue::Value::AsWebClient() {
    if (type != Type::webClient) {
        return std::nullopt;
    }
    
    return value;
}


void stAnPpValue::Value::StoreWebClient(const stToken& value_) {
    if (value_.type != stTokenType::ppKwWebClient) {
        Reset();
        return;
    }
    
    type = Type::webClient;
    value = value_;
}


void stAnPpValue::Value::Reset() {
    type = Type::none;
    value = stToken();
}


stAnPpValue::stAnPpValue() {
    type = Type::ppValue;
}


void stAnPpValue::AcceptConst(stConstAstNodeVisitor& visitor) const {
    visitor.VisitPpValue(*this);
}


void stAnPpValue::Accept(stAstNodeVisitor& visitor) {
    visitor.VisitPpValue(*this);
}
