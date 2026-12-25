#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_AWAIT_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_AWAIT_STATEMENT_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlockElement;
class stAnExpression;


// Statement that marks calculation or some expression result as asynchronous
//
// Example:
//     Await VariableA;
class stAnAwaitStatement final : public stAstNode {
public:
    explicit stAnAwaitStatement();
    ~stAnAwaitStatement() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnBlockElement> GetParentConst() const { return parent; }
    stOptRef<stAnBlockElement> GetParent() const { return parent; }
    void SetParent(stAnBlockElement* parent_) { parent = parent_; }
    
    const stToken& GetTkAwaitConst() const { return tkAwait; }
    stToken& GetTkAwait() { return tkAwait; }
    void SetTkAwait(const stToken& tkAwait_) { tkAwait = tkAwait_; }
    
    stConstOptRef<stAnExpression> GetExpressionConst() const { return expression; }
    stOptRef<stAnExpression> GetExpression() { return expression; }
    void SetExpression(stPoolUniquePtr<stAnExpression> expression_) { expression = std::move(expression_); }
    
    stConstOptRef<stToken> GetTkSemicolonConst() const { return tkSemicolon; }
    stOptRef<stToken> GetTkSemicolon() { return tkSemicolon; }
    void SetTkSemicolon(const std::optional<stToken>& tkSemicolon_) { tkSemicolon = tkSemicolon_; }

private:
    stAnBlockElement* parent = nullptr;
    stToken tkAwait;
    stPoolUniquePtr<stAnExpression> expression;
    std::optional<stToken> tkSemicolon;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_AWAIT_STATEMENT_H
