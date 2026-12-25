#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_CONJUNCTION_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_CONJUNCTION_EXPRESSION_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnPpExpression;


// 'And' logical expression inside the main preprocessor code
//
// Example:
//     Server And ExternalConnection
class stAnPpConjunctionExpression final : public stAstNode {
public:
    explicit stAnPpConjunctionExpression();
    ~stAnPpConjunctionExpression() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnPpExpression> GetParentConst() const { return parent; }
    stOptRef<stAnPpExpression> GetParent() const { return parent; }
    void SetParent(stAnPpExpression* parent_) { parent = parent_; }
    
    stConstOptRef<stAnPpExpression> GetLeftPpExpressionConst() const { return leftPpExpression; }
    stOptRef<stAnPpExpression> GetLeftPpExpression() { return leftPpExpression; }
    void SetLeftPpExpression(stPoolUniquePtr<stAnPpExpression> ppExpression) {
        leftPpExpression = std::move(ppExpression); }
    
    const stToken& GetTkAndConst() const { return tkAnd; }
    stToken& GetTkAnd() { return tkAnd; }
    void SetTkAnd(const stToken& tkAnd_) { tkAnd = tkAnd_; }
    
    stConstOptRef<stAnPpExpression> GetRightPpExpressionConst() const { return rightPpExpression; }
    stOptRef<stAnPpExpression> GetRightPpExpression() { return rightPpExpression; }
    void SetRightPpExpression(stPoolUniquePtr<stAnPpExpression> ppExpression) {
        rightPpExpression = std::move(ppExpression); }

private:
    stAnPpExpression* parent = nullptr;
    stPoolUniquePtr<stAnPpExpression> leftPpExpression;
    stToken tkAnd;
    stPoolUniquePtr<stAnPpExpression> rightPpExpression;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_CONJUNCTION_EXPRESSION_H
