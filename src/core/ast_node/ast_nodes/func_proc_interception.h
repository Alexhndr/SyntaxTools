#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_FUNC_PROC_INTERCEPTION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_FUNC_PROC_INTERCEPTION_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnAnnotation;


// Annotation directive inside the additional preprocessor code
//
// Example:
//     &Before("ProcedureA")
class stAnFuncProcInterception final : public stAstNode {
public:
    class Value final {
    public:
        enum class Type {
            none,   // Empty type
            after,  // 1C: Enterprise-specific preprocessor funcProcInterception
            before, // 1C: Enterprise-specific preprocessor funcProcInterception
            instead // 1C: Enterprise-specific preprocessor funcProcInterception
        };
        
        explicit Value() = default;
        Type GetType() const { return type; }
        
        
        stConstOptRef<stToken> AsAfterConst() const;
        stOptRef<stToken> AsAfter();
        void StoreAfter(const stToken& value_);
        
        stConstOptRef<stToken> AsBeforeConst() const;
        stOptRef<stToken> AsBefore();
        void StoreBefore(const stToken& value_);
        
        stConstOptRef<stToken> AsInsteadConst() const;
        stOptRef<stToken> AsInstead();
        void StoreInstead(const stToken& value_);
        
        
        void Reset();
    
    private:
        Type type = Type::none;
        stToken value;
    };
    
    
    explicit stAnFuncProcInterception();
    ~stAnFuncProcInterception() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnAnnotation> GetParentConst() const { return parent; }
    stOptRef<stAnAnnotation> GetParent() const { return parent; }
    void SetParent(stAnAnnotation* parent_) { parent = parent_; }
    
    const stToken& GetTkDirAmpersandConst() const { return tkDirAmpersand; }
    stToken& GetTkDirAmpersand() { return tkDirAmpersand; }
    void SetTkDirAmpersand(const stToken& tkDirAmpersand_) { tkDirAmpersand = tkDirAmpersand_; }
    
    const Value& GetValueConst() const { return value; }
    Value& GetValue() { return value; }
    void SetValue(Value&& value_) { value = std::move(value_); }
    
    const stToken& GetTkDirLeftParenthesisConst() const { return tkDirLeftParenthesis; }
    stToken& GetTkDirLeftParenthesis() { return tkDirLeftParenthesis; }
    void SetTkDirLeftParenthesis(const stToken& tkDirLeftParenthesis_) {
        tkDirLeftParenthesis = tkDirLeftParenthesis_; }
    
    const stToken& GetTkDirStringConst() const { return tkDirString; }
    stToken& GetTkDirString() { return tkDirString; }
    void SetTkDirString(const stToken& tkDirString_) { tkDirString = tkDirString_; }
    
    const stToken& GetTkDirRightParenthesisConst() const { return tkDirRightParenthesis; }
    stToken& GetTkDirRightParenthesis() { return tkDirRightParenthesis; }
    void SetTkDirRightParenthesis(const stToken& tkDirRightParenthesis_) {
        tkDirRightParenthesis = tkDirRightParenthesis_; }

private:
    stAnAnnotation* parent = nullptr;
    stToken tkDirAmpersand;
    Value value;
    stToken tkDirLeftParenthesis;
    stToken tkDirString;
    stToken tkDirRightParenthesis;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_FUNC_PROC_INTERCEPTION_H
