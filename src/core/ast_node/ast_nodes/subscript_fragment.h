#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_SUBSCRIPT_FRAGMENT_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_SUBSCRIPT_FRAGMENT_H


#include <variant>

#include "../../token/token.h"
#include "../ast_node.h"


class stAnExpression;
class stAnSubscriptExpression;


// Expression that allows to apply to an element of a container by some key with left square bracket and right square
// bracket
//
// Example:
//     [10]
class stAnSubscriptFragment final : public stAstNode {
public:
    explicit stAnSubscriptFragment();
    ~stAnSubscriptFragment() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnSubscriptExpression> GetParentConst() const { return parent; }
    stOptRef<stAnSubscriptExpression> GetParent() const { return parent; }
    void SetParent(stAnSubscriptExpression* parent_) { parent = parent_; }
    
    const stToken& GetTkLeftSquareBracketConst() const { return tkLeftSquareBracket; }
    stToken& GetTkLeftSquareBracket() { return tkLeftSquareBracket; }
    void SetTkLeftSquareBracket(const stToken& tkLeftSquareBracket_) { tkLeftSquareBracket = tkLeftSquareBracket_; }
    
    stConstOptRef<stAnExpression> GetExpressionConst() const { return expression; }
    stOptRef<stAnExpression> GetExpression() { return expression; }
    void SetExpression(stPoolUniquePtr<stAnExpression> expression_) { expression = std::move(expression_); }
    
    const stToken& GetTkRightSquareBracketConst() const { return tkRightSquareBracket; }
    stToken& GetTkRightSquareBracket() { return tkRightSquareBracket; }
    void SetTkRightSquareBracket(const stToken& tkRightSquareBracket_) { tkRightSquareBracket = tkRightSquareBracket_; }

private:
    stAnSubscriptExpression* parent = nullptr;
    stToken tkLeftSquareBracket;
    stPoolUniquePtr<stAnExpression> expression;
    stToken tkRightSquareBracket;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_SUBSCRIPT_FRAGMENT_H
