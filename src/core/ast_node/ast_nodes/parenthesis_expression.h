#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PARENTHESIS_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PARENTHESIS_EXPRESSION_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnExpression;


// Prime expression that is located inside parenthesis
//
// Example:
//     (VariableA)
class stAnParenthesisExpression final : public stAstNode {
public:
    explicit stAnParenthesisExpression();
    ~stAnParenthesisExpression() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnExpression> GetParentConst() const { return parent; }
    stOptRef<stAnExpression> GetParent() const { return parent; }
    void SetParent(stAnExpression* parent_) { parent = parent_; }
    
    const stToken& GetTkLeftParenthesisConst() const { return tkLeftParenthesis; }
    stToken& GetTkLeftParenthesis() { return tkLeftParenthesis; }
    void SetTkLeftParenthesis(const stToken& tkLeftParenthesis_) { tkLeftParenthesis = tkLeftParenthesis_; }
    
    stConstOptRef<stAnExpression> GetExpressionConst() const { return expression; }
    stOptRef<stAnExpression> GetExpression() { return expression; }
    void SetExpression(stPoolUniquePtr<stAnExpression> expression_) { expression = std::move(expression_); }
    
    const stToken& GetTkRightParenthesisConst() const { return tkRightParenthesis; }
    stToken& GetTkRightParenthesis() { return tkRightParenthesis; }
    void SetTkRightParenthesis(const stToken& tkRightParenthesis_) { tkRightParenthesis = tkRightParenthesis_; }

private:
    stAnExpression* parent = nullptr;
    stToken tkLeftParenthesis;
    stPoolUniquePtr<stAnExpression> expression;
    stToken tkRightParenthesis;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PARENTHESIS_EXPRESSION_H
