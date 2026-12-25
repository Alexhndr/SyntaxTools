#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_AWAIT_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_AWAIT_EXPRESSION_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnExpression;


// Prime expression that awaits result of some asynchronous expression calculation
//
// Example:
//     Await VariableA
class stAnAwaitExpression final : public stAstNode {
public:
    explicit stAnAwaitExpression();
    ~stAnAwaitExpression() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnExpression> GetParentConst() const { return parent; }
    stOptRef<stAnExpression> GetParent() const { return parent; }
    void SetParent(stAnExpression* parent_) { parent = parent_; }
    
    const stToken& GetTkAwaitConst() const { return tkAwait; }
    stToken& GetTkAwait() { return tkAwait; }
    void SetTkAwait(const stToken& tkAwait_) { tkAwait = tkAwait_; }
    
    stConstOptRef<stAnExpression> GetExpressionConst() const { return expression; }
    stOptRef<stAnExpression> GetExpression() { return expression; }
    void SetExpression(stPoolUniquePtr<stAnExpression> expression_) { expression = std::move(expression_); }

private:
    stAnExpression* parent = nullptr;
    stToken tkAwait;
    stPoolUniquePtr<stAnExpression> expression;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_AWAIT_EXPRESSION_H
