#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_IF_STATEMENT_ELSE_IF_BRANCH_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_IF_STATEMENT_ELSE_IF_BRANCH_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlock;
class stAnExpression;
class stAnIfStatement;


// The 'Else If' branch of the 'If' statement
//
// Example:
//     ElsIf VariableA Then
class stAnIfStatementElseIfBranch final : public stAstNode {
public:
    explicit stAnIfStatementElseIfBranch();
    ~stAnIfStatementElseIfBranch() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnIfStatement> GetParentConst() const { return parent; }
    stOptRef<stAnIfStatement> GetParent() const { return parent; }
    void SetParent(stAnIfStatement* parent_) { parent = parent_; }
    
    int32_t GetIndex() const { return index; }
    void SetIndex(const int32_t index_) { index = index_; }
    
    const stToken& GetTkElseIfConst() const { return tkElseIf; }
    stToken& GetTkElseIf() { return tkElseIf; }
    void SetTkElseIf(const stToken& tkElseIf_) { tkElseIf = tkElseIf_; }
    
    stConstOptRef<stAnExpression> GetExpressionConst() const { return expression; }
    stOptRef<stAnExpression> GetExpression() { return expression; }
    void SetExpression(stPoolUniquePtr<stAnExpression> expression_) { expression = std::move(expression_); }
    
    const stToken& GetTkThenConst() const { return tkThen; }
    stToken& GetTkThen() { return tkThen; }
    void SetTkThen(const stToken& tkThen_) { tkThen = tkThen_; }
    
    stConstOptRef<stAnBlock> GetBlockConst() const { return block; }
    stOptRef<stAnBlock> GetBlock() { return block; }
    void SetBlock(stPoolUniquePtr<stAnBlock> block_) { block = std::move(block_); }

private:
    stAnIfStatement* parent = nullptr;
    
    // Index within a parent AST node
    int32_t index = -1;
    
    stToken tkElseIf;
    stPoolUniquePtr<stAnExpression> expression;
    stToken tkThen;
    stPoolUniquePtr<stAnBlock> block;
};



#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_IF_STATEMENT_ELSE_IF_BRANCH_H
