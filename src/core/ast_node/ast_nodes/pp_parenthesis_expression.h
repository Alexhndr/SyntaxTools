#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_PARENTHESIS_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_PARENTHESIS_EXPRESSION_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnPpExpression;


// Expression that is located inside parenthesis and inside the main preprocessor
// code
//
// Example:
//     (Server)
class stAnPpParenthesisExpression final : public stAstNode {
public:
    explicit stAnPpParenthesisExpression();
    ~stAnPpParenthesisExpression() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnPpExpression> GetParentConst() const { return parent; }
    stOptRef<stAnPpExpression> GetParent() const { return parent; }
    void SetParent(stAnPpExpression* parent_) { parent = parent_; }
    
    const stToken& GetTkTermLeftParenthesisConst() const { return tkTermLeftParenthesis; }
    stToken& GetTkTermLeftParenthesis() { return tkTermLeftParenthesis; }
    void SetTkTermLeftParenthesis(const stToken& tkTermLeftParenthesis_) {
        tkTermLeftParenthesis = tkTermLeftParenthesis_; }
    
    stConstOptRef<stAnPpExpression> GetPpExpressionConst() const { return ppExpression; }
    stOptRef<stAnPpExpression> GetPpExpression() { return ppExpression; }
    void SetPpExpression(stPoolUniquePtr<stAnPpExpression> ppExpression_) { ppExpression = std::move(ppExpression_); }
    
    const stToken& GetTkTermRightParenthesisConst() const { return tkTermRightParenthesis; }
    stToken& GetTkTermRightParenthesis() { return tkTermRightParenthesis; }
    void SetTkTermRightParenthesis(const stToken& tkTermRightParenthesis_) {
        tkTermRightParenthesis = tkTermRightParenthesis_; }

private:
    stAnPpExpression* parent = nullptr;
    stToken tkTermLeftParenthesis;
    stPoolUniquePtr<stAnPpExpression> ppExpression;
    stToken tkTermRightParenthesis;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_PARENTHESIS_EXPRESSION_H
