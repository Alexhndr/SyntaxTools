#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_IF_BLOCK_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_IF_BLOCK_H


#include "../../common/const_opt_ref_vector.h"
#include "../../common/opt_ref_vector.h"
#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlock;
class stAnBlockElement;
class stAnPpExpression;
class stAnPpIfBlockElseBranch;
class stAnPpIfBlockElseIfBranch;


// 'If'-block inside the main preprocessor code
//
// Example:
//     #If Server Then
//         
//     #EndIf
class stAnPpIfBlock final : public stAstNode {
public:
    explicit stAnPpIfBlock();
    ~stAnPpIfBlock() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnBlockElement> GetParentConst() const { return parent; }
    stOptRef<stAnBlockElement> GetParent() const { return parent; }
    void SetParent(stAnBlockElement* parent_) { parent = parent_; }
    
    const stToken& GetTkTermNumberSignIfConst() const { return tkTermNumberSignIf; }
    stToken& GetTkTermNumberSignIf() { return tkTermNumberSignIf; }
    void SetTkTermNumberSignIf(const stToken& tkTermNumberSignIf_) { tkTermNumberSignIf = tkTermNumberSignIf_; }
    
    const stToken& GetTkTermIfConst() const { return tkTermIf; }
    stToken& GetTkTermIf() { return tkTermIf; }
    void SetTkTermIf(const stToken& tkTermIf_) { tkTermIf = tkTermIf_; }
    
    stConstOptRef<stAnPpExpression> GetPpExpressionConst() const { return ppExpression; }
    stOptRef<stAnPpExpression> GetPpExpression() { return ppExpression; }
    void SetPpExpression(stPoolUniquePtr<stAnPpExpression> ppExpression_) { ppExpression = std::move(ppExpression_); }
    
    const stToken& GetTkTermThenConst() const { return tkTermThen; }
    stToken& GetTkTermThen() { return tkTermThen; }
    void SetTkTermThen(const stToken& tkTermThen_) { tkTermThen = tkTermThen_; }
    
    stConstOptRef<stAnBlock> GetBlockConst() const { return block; }
    stOptRef<stAnBlock> GetBlock() { return block; }
    void SetBlock(stPoolUniquePtr<stAnBlock> block_) { block = std::move(block_); }
    
    stConstOptRefVector<stAnPpIfBlockElseIfBranch> GetElseIfBranchesConst() const { return elseIfBranches; }
    stOptRefVector<stAnPpIfBlockElseIfBranch> GetElseIfBranches() { return elseIfBranches; }
    void SetElseIfBranches(stPoolUniquePtrVector<stAnPpIfBlockElseIfBranch>&& elseIfBranches_) {
        elseIfBranches = std::move(elseIfBranches_); }
    
    stConstOptRef<stAnPpIfBlockElseBranch> GetElseBranchConst() const { return elseBranch; }
    stOptRef<stAnPpIfBlockElseBranch> GetElseBranch() { return elseBranch; }
    void SetElseBranch(stPoolUniquePtr<stAnPpIfBlockElseBranch> elseBranch_) { elseBranch = std::move(elseBranch_); }
    
    const stToken& GetTkTermNumberSignEndIfConst() const { return tkTermNumberSignEndIf; }
    stToken& GetTkTermNumberSignEndIf() { return tkTermNumberSignEndIf; }
    void SetTkTermNumberSignEndIf(const stToken& tkTermNumberSignEndIf_) {
        tkTermNumberSignEndIf = tkTermNumberSignEndIf_; }
    
    const stToken& GetTkTermEndIfConst() const { return tkTermEndIf; }
    stToken& GetTkTermEndIf() { return tkTermEndIf; }
    void SetTkTermEndIf(const stToken& tkTermEndIf_) { tkTermEndIf = tkTermEndIf_; }

private:
    stAnBlockElement* parent = nullptr;
    stToken tkTermNumberSignIf;
    stToken tkTermIf;
    stPoolUniquePtr<stAnPpExpression> ppExpression;
    stToken tkTermThen;
    stPoolUniquePtr<stAnBlock> block;
    stPoolUniquePtrVector<stAnPpIfBlockElseIfBranch> elseIfBranches;
    stPoolUniquePtr<stAnPpIfBlockElseBranch> elseBranch;
    stToken tkTermNumberSignEndIf;
    stToken tkTermEndIf;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_IF_BLOCK_H
