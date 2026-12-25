#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_COMPILATION_DIRECTIVE_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_COMPILATION_DIRECTIVE_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnAnnotation;


// Simple directive inside the additional preprocessor code
//
// Example:
//     &AtServer
class stAnCompilationDirective final : public stAstNode {
public:
    class Value final {
    public:
        enum class Type {
            none,                      // Empty type
            atClient,                  // 1C: Enterprise-specific preprocessor directive
            atClientAtServer,          // 1C: Enterprise-specific preprocessor directive
            atClientAtServerNoContext, // 1C: Enterprise-specific preprocessor directive
            atServer,                  // 1C: Enterprise-specific preprocessor directive
            atServerNoContext          // 1C: Enterprise-specific preprocessor directive
        };
        
        explicit Value() = default;
        Type GetType() const { return type; }
        
        
        stConstOptRef<stToken> AsAtClientConst() const;
        stOptRef<stToken> AsAtClient();
        void StoreAtClient(const stToken& value_);
        
        stConstOptRef<stToken> AsAtClientAtServerConst() const;
        stOptRef<stToken> AsAtClientAtServer();
        void StoreAtClientAtServer(const stToken& value_);
        
        stConstOptRef<stToken> AsAtClientAtServerNoContextConst() const;
        stOptRef<stToken> AsAtClientAtServerNoContext();
        void StoreAtClientAtServerNoContext(const stToken& value_);
        
        stConstOptRef<stToken> AsAtServerConst() const;
        stOptRef<stToken> AsAtServer();
        void StoreAtServer(const stToken& value_);
        
        stConstOptRef<stToken> AsAtServerNoContextConst() const;
        stOptRef<stToken> AsAtServerNoContext();
        void StoreAtServerNoContext(const stToken& value_);
        
        
        void Reset();
    
    private:
        Type type = Type::none;
        stToken value;
    };
    
    
    explicit stAnCompilationDirective();
    ~stAnCompilationDirective() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnAnnotation> GetParentConst() const { return parent; }
    stOptRef<stAnAnnotation> GetParent() const { return parent; }
    void SetParent(stAnAnnotation* parent_) { parent = parent_; }
    
    const stToken& GetTkDirectiveAmpersandConst() const { return tkDirectiveAmpersand; }
    stToken& GetTkDirectiveAmpersand() { return tkDirectiveAmpersand; }
    void SetTkDirectiveAmpersand(const stToken& tkDirectiveAmpersand_) {
        tkDirectiveAmpersand = tkDirectiveAmpersand_; }
    
    const Value& GetValueConst() const { return value; }
    Value& GetValue() { return value; }
    void SetValue(Value&& value_) { value = std::move(value_); }

private:
    stAnAnnotation* parent = nullptr;
    stToken tkDirectiveAmpersand;
    Value value;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_COMPILATION_DIRECTIVE_H
