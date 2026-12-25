#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_RAISE_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_RAISE_STATEMENT_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnExpression;
class stAnBlockElement;


// Statement that raises some exception
//
// Example:
//     Raise 10;
class stAnRaiseStatement final : public stAstNode {
public:
    explicit stAnRaiseStatement();
    ~stAnRaiseStatement() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnBlockElement> GetParentConst() const { return parent; }
    stOptRef<stAnBlockElement> GetParent() const { return parent; }
    void SetParent(stAnBlockElement* parent_) { parent = parent_; }
    
    const stToken& GetTkRaiseConst() const { return tkRaise; }
    stToken& GetTkRaise() { return tkRaise; }
    void SetTkRaise(const stToken& tkRaise_) { tkRaise = tkRaise_; }
    
    stConstOptRef<stAnExpression> GetExpressionConst() const { return expression; }
    stOptRef<stAnExpression> GetExpression() { return expression; }
    void SetExpression(stPoolUniquePtr<stAnExpression> expression_) { expression = std::move(expression_); }
    
    stConstOptRef<stToken> GetTkSemicolonConst() const { return tkSemicolon; }
    stOptRef<stToken> GetTkSemicolon() { return tkSemicolon; }
    void SetTkSemicolon(const std::optional<stToken>& tkSemicolon_) { tkSemicolon = tkSemicolon_; }

private:
    stAnBlockElement* parent = nullptr;
    stToken tkRaise;
    stPoolUniquePtr<stAnExpression> expression;
    std::optional<stToken> tkSemicolon;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_RAISE_STATEMENT_H
