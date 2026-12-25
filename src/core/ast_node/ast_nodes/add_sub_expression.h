#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_ADD_SUB_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_ADD_SUB_EXPRESSION_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnExpression;


// An addition / subtraction expression
//
// Example:
//     VariableA + VariableB
class stAnAddSubExpression final : public stAstNode {
public:
    class Operation final {
    public:
        enum class Type {
            none,       // Empty type
            addition,   // Addition (it corresponds to the symbol plus ('+'))
            subtraction // Subtraction (it corresponds to the symbol minus ('-'))
        };
        
        explicit Operation() = default;
        Type GetType() const { return type; }
        
        
        stConstOptRef<stToken> AsAdditionConst() const;
        stOptRef<stToken> AsAddition();
        void StoreAddition(const stToken& token_);
        
        stConstOptRef<stToken> AsSubtractionConst() const;
        stOptRef<stToken> AsSubtraction();
        void StoreSubtraction(const stToken& token_);
        
        
        void Reset();
    
    private:
        Type type = Type::none;
        stToken token;
    };
    
    
    explicit stAnAddSubExpression();
    ~stAnAddSubExpression() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnExpression> GetParentConst() const { return parent; }
    stOptRef<stAnExpression> GetParent() const { return parent; }
    void SetParent(stAnExpression* parent_) { parent = parent_; }
    
    stConstOptRef<stAnExpression> GetLeftExpressionConst() const { return leftExpression; }
    stOptRef<stAnExpression> GetLeftExpression() { return leftExpression; }
    void SetLeftExpression(stPoolUniquePtr<stAnExpression> expression) { leftExpression = std::move(expression); }
    
    const Operation& GetOperationConst() const { return operation; }
    Operation& GetOperation() { return operation; }
    void SetOperation(Operation&& operation_) { operation = std::move(operation_); }
    
    stConstOptRef<stAnExpression> GetRightExpressionConst() const { return rightExpression; }
    stOptRef<stAnExpression> GetRightExpression() { return rightExpression; }
    void SetRightExpression(stPoolUniquePtr<stAnExpression> expression) { rightExpression = std::move(expression); }

private:
    stAnExpression* parent = nullptr;
    stPoolUniquePtr<stAnExpression> leftExpression;
    Operation operation;
    stPoolUniquePtr<stAnExpression> rightExpression;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_ADD_SUB_EXPRESSION_H
