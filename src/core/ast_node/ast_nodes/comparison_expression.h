#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_COMPARISON_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_COMPARISON_EXPRESSION_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnExpression;


// Relational logical expression
// List of types of the element of the relational expression:
//     'none',
//     'equals',
//     'notEquals',
//     'less',
//     'lessOrEquals',
//     'greater',
//     'greaterOrEquals'
//
// Example:
//     VariableA >= VariableB
class stAnComparisonExpression final : public stAstNode {
public:
    class Operation final {
    public:
        enum class Type {
            none,           // Empty type
            equals,         // 'Equals' relation (equals symbol ('='))
            notEquals,      // 'Not equals' relation (pair of less and greater symbols ('<>'))
            less,           // 'Less' relation (less symbol ('<'))
            lessOrEquals,   // 'Less or equals' relation (pair of less and equals symbols ('<='))
            greater,        // 'Greater' relation (greater symbol ('>'))
            greaterOrEquals // 'Greater or equals' relation (pair of greater and equals symbols ('>='))
        };
        
        explicit Operation() = default;
        Type GetType() const { return type; }
        
        
        stConstOptRef<stToken> AsEqualsConst() const;
        stOptRef<stToken> AsEquals();
        void StoreEquals(const stToken& token_);
        
        stConstOptRef<stToken> AsNotEqualsConst() const;
        stOptRef<stToken> AsNotEquals();
        void StoreNotEquals(const stToken& token_);
        
        stConstOptRef<stToken> AsLessConst() const;
        stOptRef<stToken> AsLess();
        void StoreLess(const stToken& token_);
        
        stConstOptRef<stToken> AsLessOrEqualsConst() const;
        stOptRef<stToken> AsLessOrEquals();
        void StoreLessOrEquals(const stToken& token_);
        
        stConstOptRef<stToken> AsGreaterConst() const;
        stOptRef<stToken> AsGreater();
        void StoreGreater(const stToken& token_);
        
        stConstOptRef<stToken> AsGreaterOrEqualsConst() const;
        stOptRef<stToken> AsGreaterOrEquals();
        void StoreGreaterOrEquals(const stToken& token_);
        
        
        void Reset();
    
    private:
        Type type = Type::none;
        stToken token;
    };
    
    
    explicit stAnComparisonExpression();
    ~stAnComparisonExpression() override = default;
    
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


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_COMPARISON_EXPRESSION_H
