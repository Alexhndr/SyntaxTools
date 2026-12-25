#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_DISJUNCTION_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_DISJUNCTION_EXPRESSION_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnPpExpression;


// 'Or' logical expression inside the main preprocessor code
//
// Example:
//     Server Or ExternalConnection
class stAnPpDisjunctionExpression final : public stAstNode {
public:
    explicit stAnPpDisjunctionExpression();
    ~stAnPpDisjunctionExpression() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnPpExpression> GetParentConst() const { return parent; }
    stOptRef<stAnPpExpression> GetParent() const { return parent; }
    void SetParent(stAnPpExpression* parent_) { parent = parent_; }
    
    stConstOptRef<stAnPpExpression> GetLeftPpExpressionConst() const { return leftPpExpression; }
    stOptRef<stAnPpExpression> GetLeftPpExpression() { return leftPpExpression; }
    void SetLeftPpExpression(stPoolUniquePtr<stAnPpExpression> ppExpression) {
        leftPpExpression = std::move(ppExpression); }
    
    const stToken& GetTkOrConst() const { return tkOr; }
    stToken& GetTkOr() { return tkOr; }
    void SetTkOr(const stToken& tkOr_) { tkOr = tkOr_; }
    
    stConstOptRef<stAnPpExpression> GetRightPpExpressionConst() const { return rightPpExpression; }
    stOptRef<stAnPpExpression> GetRightPpExpression() { return rightPpExpression; }
    void SetRightPpExpression(stPoolUniquePtr<stAnPpExpression> ppExpression) {
        rightPpExpression = std::move(ppExpression); }

private:
    stAnPpExpression* parent = nullptr;
    stPoolUniquePtr<stAnPpExpression> leftPpExpression;
    stToken tkOr;
    stPoolUniquePtr<stAnPpExpression> rightPpExpression;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_DISJUNCTION_EXPRESSION_H
