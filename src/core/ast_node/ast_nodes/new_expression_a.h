#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_NEW_EXPRESSION_A_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_NEW_EXPRESSION_A_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnArgumentListFragment;
class stAnNewExpression;


// Simple type of the "New element" prime expression:
//
// Example:
//     New ClassA()
class stAnNewExpressionA final : public stAstNode {
public:
    explicit stAnNewExpressionA();
    ~stAnNewExpressionA() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnNewExpression> GetParentConst() const { return parent; }
    stOptRef<stAnNewExpression> GetParent() const { return parent; }
    void SetParent(stAnNewExpression* parent_) { parent = parent_; }
    
    const stToken& GetTkNewConst() const { return tkNew; }
    stToken& GetTkNew() { return tkNew; }
    void SetTkNew(const stToken& tkNew_) { tkNew = tkNew_; }
    
    const stToken& GetTkIdentifierConst() const { return tkIdentifier; }
    stToken& GetTkIdentifier() { return tkIdentifier; }
    void SetTkIdentifier(const stToken& tkIdentifier_) { tkIdentifier = tkIdentifier_; }
    
    stConstOptRef<stAnArgumentListFragment> GetArgumentListFragmentConst() const { return argumentListFragment; }
    stOptRef<stAnArgumentListFragment> GetArgumentListFragment() { return argumentListFragment; }
    void SetArgumentListFragment(stPoolUniquePtr<stAnArgumentListFragment> argumentListFragment_) {
        argumentListFragment = std::move(argumentListFragment_); }

private:
    stAnNewExpression* parent = nullptr;
    stToken tkNew;
    stToken tkIdentifier;
    stPoolUniquePtr<stAnArgumentListFragment> argumentListFragment;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_NEW_EXPRESSION_A_H
