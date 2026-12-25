#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_CONDITIONAL_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_CONDITIONAL_EXPRESSION_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnExpression;


// Prime expression that returns one of two expression results depending on result of some condition
//
// Example:
//     ? (VariableA, VariableB, VariableC)
class stAnConditionalExpression final : public stAstNode {
public:
    explicit stAnConditionalExpression();
    ~stAnConditionalExpression() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnExpression> GetParentConst() const { return parent; }
    stOptRef<stAnExpression> GetParent() const { return parent; }
    void SetParent(stAnExpression* parent_) { parent = parent_; }
    
    const stToken& GetTkQuestionMarkConst() const { return tkQuestionMark; }
    stToken& GetTkQuestionMark() { return tkQuestionMark; }
    void SetTkQuestionMark(const stToken& tkQuestionMark_) { tkQuestionMark = tkQuestionMark_; }
    
    const stToken& GetTkLeftParenthesisConst() const { return tkLeftParenthesis; }
    stToken& GetTkLeftParenthesis() { return tkLeftParenthesis; }
    void SetTkLeftParenthesis(const stToken& tkLeftParenthesis_) { tkLeftParenthesis = tkLeftParenthesis_; }
    
    stConstOptRef<stAnExpression> GetExpressionConditionConst() const { return expressionCondition; }
    stOptRef<stAnExpression> GetExpressionCondition() { return expressionCondition; }
    void SetExpressionCondition(stPoolUniquePtr<stAnExpression> expression) {
        expressionCondition = std::move(expression); }
    
    const stToken& GetTkCommaAConst() const { return tkCommaA; }
    stToken& GetTkCommaA() { return tkCommaA; }
    void SetTkCommaA(const stToken& tkCommaA_) { tkCommaA = tkCommaA_; }
    
    stConstOptRef<stAnExpression> GetExpressionTrueConst() const { return expressionTrue; }
    stOptRef<stAnExpression> GetExpressionTrue() { return expressionTrue; }
    void SetExpressionTrue(stPoolUniquePtr<stAnExpression> expression) { expressionTrue = std::move(expression); }
    
    const stToken& GetTkCommaBConst() const { return tkCommaB; }
    stToken& GetTkCommaB() { return tkCommaB; }
    void SetTkCommaB(const stToken& tkCommaB_) { tkCommaB = tkCommaB_; }
    
    stConstOptRef<stAnExpression> GetExpressionFalseConst() const { return expressionFalse; }
    stOptRef<stAnExpression> GetExpressionFalse() { return expressionFalse; }
    void SetExpressionFalse(stPoolUniquePtr<stAnExpression> expression) { expressionFalse = std::move(expression); }
    
    const stToken& GetTkRightParenthesisConst() const { return tkRightParenthesis; }
    stToken& GetTkRightParenthesis() { return tkRightParenthesis; }
    void SetTkRightParenthesis(const stToken& tkRightParenthesis_) { tkRightParenthesis = tkRightParenthesis_; }

private:
    stAnExpression* parent = nullptr;
    stToken tkQuestionMark;
    stToken tkLeftParenthesis;
    stPoolUniquePtr<stAnExpression> expressionCondition;
    stToken tkCommaA;
    stPoolUniquePtr<stAnExpression> expressionTrue;
    stToken tkCommaB;
    stPoolUniquePtr<stAnExpression> expressionFalse;
    stToken tkRightParenthesis;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_CONDITIONAL_EXPRESSION_H
