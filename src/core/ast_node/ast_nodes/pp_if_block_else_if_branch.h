#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_IF_BLOCK_ELSE_IF_BRANCH_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_IF_BLOCK_ELSE_IF_BRANCH_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlock;
class stAnPpExpression;
class stAnPpIfBlock;


// The 'Else-If'-branch of the 'If'-block inside the main preprocessor code
//
// Example:
//     #ElsIf Server Then
class stAnPpIfBlockElseIfBranch final : public stAstNode {
public:
    explicit stAnPpIfBlockElseIfBranch();
    ~stAnPpIfBlockElseIfBranch() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnPpIfBlock> GetParentConst() const { return parent; }
    stOptRef<stAnPpIfBlock> GetParent() const { return parent; }
    void SetParent(stAnPpIfBlock* parent_) { parent = parent_; }
    
    int32_t GetIndex() const { return index; }
    void SetIndex(const int32_t index_) { index = index_; }
    
    const stToken& GetTkTermNumberSignConst() const { return tkTermNumberSign; }
    stToken& GetTkTermNumberSign() { return tkTermNumberSign; }
    void SetTkTermNumberSign(const stToken& tkTermNumberSign_) { tkTermNumberSign = tkTermNumberSign_; }
    
    const stToken& GetTkTermElseIfConst() const { return tkTermElseIf; }
    stToken& GetTkTermElseIf() { return tkTermElseIf; }
    void SetTkTermElseIf(const stToken& tkTermElseIf_) { tkTermElseIf = tkTermElseIf_; }
    
    stConstOptRef<stAnPpExpression> GetPpExpressionConst() const { return ppExpression; }
    stOptRef<stAnPpExpression> GetPpExpression() { return ppExpression; }
    void SetPpExpression(stPoolUniquePtr<stAnPpExpression> ppExpression_) { ppExpression = std::move(ppExpression_); }
    
    const stToken& GetTkTermThenConst() const { return tkTermThen; }
    stToken& GetTkTermThen() { return tkTermThen; }
    void SetTkTermThen(const stToken& tkTermThen_) { tkTermThen = tkTermThen_; }
    
    stConstOptRef<stAnBlock> GetBlockConst() const { return block; }
    stOptRef<stAnBlock> GetBlock() { return block; }
    void SetBlock(stPoolUniquePtr<stAnBlock> block_) { block = std::move(block_); }

private:
    stAnPpIfBlock* parent = nullptr;
    
    // Index within a parent AST node
    int32_t index = -1;
    
    stToken tkTermNumberSign;
    stToken tkTermElseIf;
    stPoolUniquePtr<stAnPpExpression> ppExpression;
    stToken tkTermThen;
    stPoolUniquePtr<stAnBlock> block;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_IF_BLOCK_ELSE_IF_BRANCH_H
