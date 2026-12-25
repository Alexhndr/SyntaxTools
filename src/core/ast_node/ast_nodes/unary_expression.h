#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_UNARY_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_UNARY_EXPRESSION_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnExpression;


// Expression that adds some sign (minus or plus) to some expression
//
// Example:
//     -VariableA
class stAnUnaryExpression final : public stAstNode {
public:
    class Operation final {
    public:
        enum class Type {
            none,      // Empty type
            unaryPlus, // Unary plus (it corresponds to the symbol plus ('+'))
            unaryMinus // Unary minus (it corresponds to the symbol minus ('-'))
        };
        
        explicit Operation() = default;
        Type GetType() const { return type; }
        
        
        stConstOptRef<stToken> AsUnaryPlusConst() const;
        stOptRef<stToken> AsUnaryPlus();
        void StoreUnaryPlus(const stToken& token_);
        
        stConstOptRef<stToken> AsUnaryMinusConst() const;
        stOptRef<stToken> AsUnaryMinus();
        void StoreUnaryMinus(const stToken& token_);
        
        
        void Reset();
    
    private:
        Type type = Type::none;
        stToken token;
    };
    
    
    explicit stAnUnaryExpression();
    ~stAnUnaryExpression() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnExpression> GetParentConst() const { return parent; }
    stOptRef<stAnExpression> GetParent() const { return parent; }
    void SetParent(stAnExpression* parent_) { parent = parent_; }
    
    const Operation& GetOperationConst() const { return operation; }
    Operation& GetOperation() { return operation; }
    void SetOperation(Operation&& operation_) { operation = std::move(operation_); }
    
    stConstOptRef<stAnExpression> GetExpressionConst() const { return expression; }
    stOptRef<stAnExpression> GetExpression() { return expression; }
    void SetExpression(stPoolUniquePtr<stAnExpression> expression_) { expression = std::move(expression_); }

private:
    stAnExpression* parent = nullptr;
    Operation operation;
    stPoolUniquePtr<stAnExpression> expression;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_UNARY_EXPRESSION_H
