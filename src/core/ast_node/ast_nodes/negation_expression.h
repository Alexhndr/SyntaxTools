#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_NEGATION_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_NEGATION_EXPRESSION_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnExpression;


// 'Not' logical expression
//
// Example:
//     Not VariableA
class stAnNegationExpression final : public stAstNode {
public:
    explicit stAnNegationExpression();
    ~stAnNegationExpression() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnExpression> GetParentConst() const { return parent; }
    stOptRef<stAnExpression> GetParent() const { return parent; }
    void SetParent(stAnExpression* parent_) { parent = parent_; }
    
    const stToken& GetTkNotConst() const { return tkNot; }
    stToken& GetTkNot() { return tkNot; }
    void SetTkNot(const stToken& tkNot_) { tkNot = tkNot_; }
    
    stConstOptRef<stAnExpression> GetExpressionConst() const { return expression; }
    stOptRef<stAnExpression> GetExpression() { return expression; }
    void SetExpression(stPoolUniquePtr<stAnExpression> expression_) { expression = std::move(expression_); }

private:
    stAnExpression* parent = nullptr;
    stToken tkNot;
    stPoolUniquePtr<stAnExpression> expression;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_NEGATION_EXPRESSION_H
