#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_MUL_DIV_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_MUL_DIV_EXPRESSION_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnExpression;


// An multiplication / division expression
// The list of types of the multiplication / division expression element:
//     'none',
//     'multiplication',
//     'division',
//     'moduloDivision'
//
// Example:
//     VariableA * VariableB
class stAnMulDivExpression final : public stAstNode {
public:
    class Operation final {
    public:
        enum class Type {
            none,           // Empty type
            multiplication, // Multiplication (it corresponds to the symbol asterisk ('*'))
            division,       // Division (it corresponds to the symbol solidus ('/'))
            moduloDivision  // Modulo division (it corresponds to the symbol percent ('%'))
        };
        
        explicit Operation() = default;
        Type GetType() const { return type; }
        
        
        stConstOptRef<stToken> AsMultiplicationConst() const;
        stOptRef<stToken> AsMultiplication();
        void StoreMultiplication(const stToken& token_);
        
        stConstOptRef<stToken> AsDivisionConst() const;
        stOptRef<stToken> AsDivision();
        void StoreDivision(const stToken& token_);
        
        stConstOptRef<stToken> AsModuloDivisionConst() const;
        stOptRef<stToken> AsModuloDivision();
        void StoreModuloDivision(const stToken& token_);
        
        
        void Reset();
    
    private:
        Type type = Type::none;
        stToken token;
    };
    
    
    explicit stAnMulDivExpression();
    ~stAnMulDivExpression() override = default;
    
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


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_MUL_DIV_EXPRESSION_H
