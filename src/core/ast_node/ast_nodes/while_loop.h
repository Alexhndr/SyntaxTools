#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_WHILE_LOOP_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_WHILE_LOOP_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlock;
class stAnBlockElement;
class stAnExpression;


// 'While-Do'-loop block
//
// Example:
//     While VariableA Do
//         
//     EndDo;
class stAnWhileLoop final : public stAstNode {
public:
    explicit stAnWhileLoop();
    ~stAnWhileLoop() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnBlockElement> GetParentConst() const { return parent; }
    stOptRef<stAnBlockElement> GetParent() const { return parent; }
    void SetParent(stAnBlockElement* parent_) { parent = parent_; }
    
    const stToken& GetTkWhileConst() const { return tkWhile; }
    stToken& GetTkWhile() { return tkWhile; }
    void SetTkWhile(const stToken& tkWhile_) { tkWhile = tkWhile_; }
    
    stConstOptRef<stAnExpression> GetExpressionConst() const { return expression; }
    stOptRef<stAnExpression> GetExpression() { return expression; }
    void SetExpression(stPoolUniquePtr<stAnExpression> expression_) { expression = std::move(expression_); }
    
    const stToken& GetTkDoConst() const { return tkDo; }
    stToken& GetTkDo() { return tkDo; }
    void SetTkDo(const stToken& tkDo_) { tkDo = tkDo_; }
    
    stConstOptRef<stAnBlock> GetBlockConst() const { return block; }
    stOptRef<stAnBlock> GetBlock() { return block; }
    void SetBlock(stPoolUniquePtr<stAnBlock> block_) { block = std::move(block_); }
    
    const stToken& GetTkEndDoConst() const { return tkEndDo; }
    stToken& GetTkEndDo() { return tkEndDo; }
    void SetTkEndDo(const stToken& tkEndDo_) { tkEndDo = tkEndDo_; }
    
    stConstOptRef<stToken> GetTkSemicolonConst() const { return tkSemicolon; }
    stOptRef<stToken> GetTkSemicolon() { return tkSemicolon; }
    void SetTkSemicolon(const std::optional<stToken>& tkSemicolon_) { tkSemicolon = tkSemicolon_; }

private:
    stAnBlockElement* parent = nullptr;
    stToken tkWhile;
    stPoolUniquePtr<stAnExpression> expression;
    stToken tkDo;
    stPoolUniquePtr<stAnBlock> block;
    stToken tkEndDo;
    std::optional<stToken> tkSemicolon;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_WHILE_LOOP_H
