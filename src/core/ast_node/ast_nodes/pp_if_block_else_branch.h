#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_IF_BLOCK_ELSE_BRANCH_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_IF_BLOCK_ELSE_BRANCH_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlock;
class stAnPpIfBlock;


// The 'Else'-branch of the 'If'-block inside the main preprocessor code
//
// Example:
//     #Else
class stAnPpIfBlockElseBranch final : public stAstNode {
public:
    explicit stAnPpIfBlockElseBranch();
    ~stAnPpIfBlockElseBranch() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnPpIfBlock> GetParentConst() const { return parent; }
    stOptRef<stAnPpIfBlock> GetParent() const { return parent; }
    void SetParent(stAnPpIfBlock* parent_) { parent = parent_; }
    
    const stToken& GetTkTermNumberSignConst() const { return tkTermNumberSign; }
    stToken& GetTkTermNumberSign() { return tkTermNumberSign; }
    void SetTkTermNumberSign(const stToken& tkTermNumberSign_) { tkTermNumberSign = tkTermNumberSign_; }
    
    const stToken& GetTkTermElseConst() const { return tkTermElse; }
    stToken& GetTkTermElse() { return tkTermElse; }
    void SetTkTermElse(const stToken& tkTermElse_) { tkTermElse = tkTermElse_; }
    
    stConstOptRef<stAnBlock> GetBlockConst() const { return block; }
    stOptRef<stAnBlock> GetBlock() { return block; }
    void SetBlock(stPoolUniquePtr<stAnBlock> block_) { block = std::move(block_); }

private:
    stAnPpIfBlock* parent = nullptr;
    stToken tkTermNumberSign;
    stToken tkTermElse;
    stPoolUniquePtr<stAnBlock> block;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_IF_BLOCK_ELSE_BRANCH_H
