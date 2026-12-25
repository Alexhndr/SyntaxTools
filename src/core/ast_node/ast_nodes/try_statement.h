#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_TRY_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_TRY_STATEMENT_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlock;
class stAnBlockElement;


// The 'Try-Except' statement
//
// Example:
//     Try
//         
//     Except
//         
//     EndTry;
class stAnTryStatement final : public stAstNode {
public:
    explicit stAnTryStatement();
    ~stAnTryStatement() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnBlockElement> GetParentConst() const { return parent; }
    stOptRef<stAnBlockElement> GetParent() const { return parent; }
    void SetParent(stAnBlockElement* parent_) { parent = parent_; }
    
    const stToken& GetTkTryConst() const { return tkTry; }
    stToken& GetTkTry() { return tkTry; }
    void SetTkTry(const stToken& tkTry_) { tkTry = tkTry_; }
    
    stConstOptRef<stAnBlock> GetBlockTryConst() const { return blockTry; }
    stOptRef<stAnBlock> GetBlockTry() { return blockTry; }
    void SetBlockTry(stPoolUniquePtr<stAnBlock> blockTry_) { blockTry = std::move(blockTry_); }
    
    const stToken& GetTkExceptConst() const { return tkExcept; }
    stToken& GetTkExcept() { return tkExcept; }
    void SetTkExcept(const stToken& tkExcept_) { tkExcept = tkExcept_; }
    
    stConstOptRef<stAnBlock> GetBlockExceptConst() const { return blockExcept; }
    stOptRef<stAnBlock> GetBlockExcept() { return blockExcept; }
    void SetBlockExcept(stPoolUniquePtr<stAnBlock> blockExcept_) { blockExcept = std::move(blockExcept_); }
    
    const stToken& GetTkEndTryConst() const { return tkEndTry; }
    stToken& GetTkEndTry() { return tkEndTry; }
    void SetTkEndTry(const stToken& tkEndTry_) { tkEndTry = tkEndTry_; }
    
    stConstOptRef<stToken> GetTkSemicolonConst() const { return tkSemicolon; }
    stOptRef<stToken> GetTkSemicolon() { return tkSemicolon; }
    void SetTkSemicolon(const std::optional<stToken>& tkSemicolon_) { tkSemicolon = tkSemicolon_; }

private:
    stAnBlockElement* parent = nullptr;
    stToken tkTry;
    stPoolUniquePtr<stAnBlock> blockTry;
    stToken tkExcept;
    stPoolUniquePtr<stAnBlock> blockExcept;
    stToken tkEndTry;
    std::optional<stToken> tkSemicolon;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_TRY_STATEMENT_H
