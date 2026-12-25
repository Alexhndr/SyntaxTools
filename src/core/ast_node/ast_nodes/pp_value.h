#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_VALUE_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_VALUE_H


#include "../ast_node.h"


class stAnPpExpression;


// Value-expression inside the main preprocessor code
//
// Example:
//     Server
class stAnPpValue final : public stAstNode {
public:
    class Value final {
    public:
        enum class Type {
            none,                   // Empty type
            atClient,               // 1C: Enterprise-specific preprocessor directive
            atServer,               // 1C: Enterprise-specific preprocessor directive
            client,                 // 1C: Enterprise-specific preprocessor directive
            externalConnection,          // 1C: Enterprise-specific preprocessor directive
            mobileAppClient,        // 1C: Enterprise-specific preprocessor directive
            mobileAppServer,        // 1C: Enterprise-specific preprocessor directive
            server,                 // 1C: Enterprise-specific preprocessor directive
            thickClientManagedApp,  // 1C: Enterprise-specific preprocessor directive
            thickClientOrdinaryApp, // 1C: Enterprise-specific preprocessor directive
            thinClient,             // 1C: Enterprise-specific preprocessor directive
            webClient               // 1C: Enterprise-specific preprocessor directive
        };
        
        explicit Value() = default;
        Type GetType() const { return type; }
        
        
        stConstOptRef<stToken> AsAtClientConst() const;
        stOptRef<stToken> AsAtClient();
        void StoreAtClient(const stToken& value_);
        
        stConstOptRef<stToken> AsAtServerConst() const;
        stOptRef<stToken> AsAtServer();
        void StoreAtServer(const stToken& value_);
        
        stConstOptRef<stToken> AsClientConst() const;
        stOptRef<stToken> AsClient();
        void StoreClient(const stToken& value_);
        
        stConstOptRef<stToken> AsExternalConnectionConst() const;
        stOptRef<stToken> AsExternalConnection();
        void StoreExternalConnection(const stToken& value_);
        
        stConstOptRef<stToken> AsMobileAppClientConst() const;
        stOptRef<stToken> AsMobileAppClient();
        void StoreMobileAppClient(const stToken& value_);
        
        stConstOptRef<stToken> AsMobileAppServerConst() const;
        stOptRef<stToken> AsMobileAppServer();
        void StoreMobileAppServer(const stToken& value_);
        
        stConstOptRef<stToken> AsServerConst() const;
        stOptRef<stToken> AsServer();
        void StoreServer(const stToken& value_);
        
        stConstOptRef<stToken> AsThickClientManagedAppConst() const;
        stOptRef<stToken> AsThickClientManagedApp();
        void StoreThickClientManagedApp(const stToken& value_);
        
        stConstOptRef<stToken> AsThickClientOrdinaryAppConst() const;
        stOptRef<stToken> AsThickClientOrdinaryApp();
        void StoreThickClientOrdinaryApp(const stToken& value_);
        
        stConstOptRef<stToken> AsThinClientConst() const;
        stOptRef<stToken> AsThinClient();
        void StoreThinClient(const stToken& value_);
        
        stConstOptRef<stToken> AsWebClientConst() const;
        stOptRef<stToken> AsWebClient();
        void StoreWebClient(const stToken& value_);
        
        
        void Reset();
    
    private:
        Type type = Type::none;
        stToken value;
    };
    
    
    explicit stAnPpValue();
    ~stAnPpValue() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnPpExpression> GetParentConst() const { return parent; }
    stOptRef<stAnPpExpression> GetParent() const { return parent; }
    void SetParent(stAnPpExpression* parent_) { parent = parent_; }
    
    const Value& GetValueConst() const { return value; }
    Value& GetValue() { return value; }
    void SetValue(Value&& value_) { value = std::move(value_); }

private:
    stAnPpExpression* parent = nullptr;
    Value value;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_VALUE_H
