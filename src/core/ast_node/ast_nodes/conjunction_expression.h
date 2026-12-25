#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_CONJUNCTION_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_CONJUNCTION_EXPRESSION_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnExpression;


// 'And' logical expression
//
// Example:
//     VariableA
//         And VariableB
class stAnConjunctionExpression final : public stAstNode {
public:
    explicit stAnConjunctionExpression();
    ~stAnConjunctionExpression() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnExpression> GetParentConst() const { return parent; }
    stOptRef<stAnExpression> GetParent() const { return parent; }
    void SetParent(stAnExpression* parent_) { parent = parent_; }
    
    stConstOptRef<stAnExpression> GetLeftExpressionConst() const { return leftExpression; }
    stOptRef<stAnExpression> GetLeftExpression() { return leftExpression; }
    void SetLeftExpression(stPoolUniquePtr<stAnExpression> expression) { leftExpression = std::move(expression); }
    
    const stToken& GetTkAndConst() const { return tkAnd; }
    stToken& GetTkAnd() { return tkAnd; }
    void SetTkAnd(const stToken& tkAnd_) { tkAnd = tkAnd_; }
    
    stConstOptRef<stAnExpression> GetRightExpressionConst() const { return rightExpression; }
    stOptRef<stAnExpression> GetRightExpression() { return rightExpression; }
    void SetRightExpression(stPoolUniquePtr<stAnExpression> expression) { rightExpression = std::move(expression); }

private:
    stAnExpression* parent = nullptr;
    stPoolUniquePtr<stAnExpression> leftExpression;
    stToken tkAnd;
    stPoolUniquePtr<stAnExpression> rightExpression;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_CONJUNCTION_EXPRESSION_H
