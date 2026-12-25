#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_IF_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_IF_STATEMENT_H


#include "../../common/const_opt_ref_vector.h"
#include "../../common/opt_ref_vector.h"
#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlock;
class stAnBlockElement;
class stAnExpression;
class stAnIfStatementElseBranch;
class stAnIfStatementElseIfBranch;


// 'If' statement
//
// Example:
//     If VariableA Then
//         
//     EndIf
class stAnIfStatement final : public stAstNode {
public:
    explicit stAnIfStatement();
    ~stAnIfStatement() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnBlockElement> GetParentConst() const { return parent; }
    stOptRef<stAnBlockElement> GetParent() const { return parent; }
    void SetParent(stAnBlockElement* parent_) { parent = parent_; }
    
    const stToken& GetTkIfConst() const { return tkIf; }
    stToken& GetTkIf() { return tkIf; }
    void SetTkIf(const stToken& tkIf_) { tkIf = tkIf_; }
    
    stConstOptRef<stAnExpression> GetExpressionConst() const { return expression; }
    stOptRef<stAnExpression> GetExpression() { return expression; }
    void SetExpression(stPoolUniquePtr<stAnExpression> expression_) { expression = std::move(expression_); }
    
    const stToken& GetTkThenConst() const { return tkThen; }
    stToken& GetTkThen() { return tkThen; }
    void SetTkThen(const stToken& tkThen_) { tkThen = tkThen_; }
    
    stConstOptRef<stAnBlock> GetBlockConst() const { return block; }
    stOptRef<stAnBlock> GetBlock() { return block; }
    void SetBlock(stPoolUniquePtr<stAnBlock> block_) { block = std::move(block_); }
    
    stConstOptRefVector<stAnIfStatementElseIfBranch> GetElseIfBranchesConst() const { return elseIfBranches; }
    stOptRefVector<stAnIfStatementElseIfBranch> GetElseIfBranches() { return elseIfBranches; }
    void SetElseIfBranches(stPoolUniquePtrVector<stAnIfStatementElseIfBranch>&& elseIfBranches_) {
        elseIfBranches = std::move(elseIfBranches_); }
    
    stConstOptRef<stAnIfStatementElseBranch> GetElseBranchConst() const { return elseBranch; }
    stOptRef<stAnIfStatementElseBranch> GetElseBranch() { return elseBranch; }
    void SetElseBranch(stPoolUniquePtr<stAnIfStatementElseBranch> elseBranch_) { elseBranch = std::move(elseBranch_); }
    
    const stToken& GetTkEndIfConst() const { return tkEndIf; }
    stToken& GetTkEndIf() { return tkEndIf; }
    void SetTkEndIf(const stToken& tkEndIf_) { tkEndIf = tkEndIf_; }
    
    stConstOptRef<stToken> GetTkSemicolonConst() const { return tkSemicolon; }
    stOptRef<stToken> GetTkSemicolon() { return tkSemicolon; }
    void SetTkSemicolon(const std::optional<stToken>& tkSemicolon_) { tkSemicolon = tkSemicolon_; }

private:
    stAnBlockElement* parent = nullptr;
    stToken tkIf;
    stPoolUniquePtr<stAnExpression> expression;
    stToken tkThen;
    stPoolUniquePtr<stAnBlock> block;
    stPoolUniquePtrVector<stAnIfStatementElseIfBranch> elseIfBranches;
    stPoolUniquePtr<stAnIfStatementElseBranch> elseBranch;
    stToken tkEndIf;
    std::optional<stToken> tkSemicolon;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_IF_STATEMENT_H
