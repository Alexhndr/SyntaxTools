#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_ARGUMENT_LIST_FRAGMENT_ELEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_ARGUMENT_LIST_FRAGMENT_ELEMENT_H


#include <variant>

#include "../../token/token.h"
#include "../ast_node.h"


class stAnArgumentListFragment;
class stAnExpression;


// Non-first element of the argument list. It's initial expression with comma
//
// Example:
//     , 10
class stAnArgumentListFragmentElement final : public stAstNode {
public:
    explicit stAnArgumentListFragmentElement();
    ~stAnArgumentListFragmentElement() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnArgumentListFragment> GetParentConst() const { return parent; }
    stOptRef<stAnArgumentListFragment> GetParent() const { return parent; }
    void SetParent(stAnArgumentListFragment* parent_) { parent = parent_; }
    
    int32_t GetIndex() const { return index; }
    void SetIndex(const int32_t index_) { index = index_; }
    
    const stToken& GetTkCommaConst() const { return tkComma; }
    stToken& GetTkComma() { return tkComma; }
    void SetTkComma(const stToken& tkComma_) { tkComma = tkComma_; }
    
    stConstOptRef<stAnExpression> GetExpressionConst() const { return expression; }
    stOptRef<stAnExpression> GetExpression() { return expression; }
    void SetExpression(stPoolUniquePtr<stAnExpression> expression_) { expression = std::move(expression_); }

private:
    stAnArgumentListFragment* parent = nullptr;
    
    // Index within a parent AST node
    int32_t index = -1;
    
    stToken tkComma;
    stPoolUniquePtr<stAnExpression> expression;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_ARGUMENT_LIST_FRAGMENT_ELEMENT_H
