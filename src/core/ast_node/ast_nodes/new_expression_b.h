#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_NEW_EXPRESSION_B_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_NEW_EXPRESSION_B_H


#include "../../common/const_opt_ref_vector.h"
#include "../../common/opt_ref_vector.h"
#include "../../token/token.h"
#include "../ast_node.h"


class stAnArgumentListFragment;
class stAnNewExpression;


// Type of the "New element" prime expression that only has argument block:
//
// Example:
//     New (VariableA)
class stAnNewExpressionB final : public stAstNode {
public:
    explicit stAnNewExpressionB();
    ~stAnNewExpressionB() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnNewExpression> GetParentConst() const { return parent; }
    stOptRef<stAnNewExpression> GetParent() const { return parent; }
    void SetParent(stAnNewExpression* parent_) { parent = parent_; }
    
    const stToken& GetTkNewConst() const { return tkNew; }
    stToken& GetTkNew() { return tkNew; }
    void SetTkNew(const stToken& tkNew_) { tkNew = tkNew_; }
    
    stConstOptRef<stAnArgumentListFragment> GetArgumentListFragmentConst() const { return argumentListFragment; }
    stOptRef<stAnArgumentListFragment> GetArgumentListFragment() { return argumentListFragment; }
    void SetArgumentListFragment(stPoolUniquePtr<stAnArgumentListFragment> argumentListFragment_) {
        argumentListFragment = std::move(argumentListFragment_); }

private:
    stAnNewExpression* parent = nullptr;
    stToken tkNew;
    stPoolUniquePtr<stAnArgumentListFragment> argumentListFragment;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_NEW_EXPRESSION_B_H
