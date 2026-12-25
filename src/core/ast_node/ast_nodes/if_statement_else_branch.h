#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_IF_STATEMENT_ELSE_BRANCH_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_IF_STATEMENT_ELSE_BRANCH_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlock;
class stAnIfStatement;


// The 'Else' branch of the 'If' statement
//
// Example:
//     Else
class stAnIfStatementElseBranch final : public stAstNode {
public:
    explicit stAnIfStatementElseBranch();
    ~stAnIfStatementElseBranch() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnIfStatement> GetParentConst() const { return parent; }
    stOptRef<stAnIfStatement> GetParent() const { return parent; }
    void SetParent(stAnIfStatement* parent_) { parent = parent_; }
    
    const stToken& GetTkElseConst() const { return tkElse; }
    stToken& GetTkElse() { return tkElse; }
    void SetTkElse(const stToken& tkElse_) { tkElse = tkElse_; }
    
    stConstOptRef<stAnBlock> GetBlockConst() const { return block; }
    stOptRef<stAnBlock> GetBlock() { return block; }
    void SetBlock(stPoolUniquePtr<stAnBlock> block_) { block = std::move(block_); }

private:
    stAnIfStatement* parent = nullptr;
    stToken tkElse;
    stPoolUniquePtr<stAnBlock> block;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_IF_STATEMENT_ELSE_BRANCH_H
