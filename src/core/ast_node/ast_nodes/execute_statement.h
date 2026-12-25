#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_EXECUTE_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_EXECUTE_STATEMENT_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlockElement;
class stAnExpression;


// Statement that allows to execute some program code from a string
//
// Example:
//     Execute("String");
class stAnExecuteStatement final : public stAstNode {
public:
    explicit stAnExecuteStatement();
    ~stAnExecuteStatement() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnBlockElement> GetParentConst() const { return parent; }
    stOptRef<stAnBlockElement> GetParent() const { return parent; }
    void SetParent(stAnBlockElement* parent_) { parent = parent_; }
    
    const stToken& GetTkExecuteConst() const { return tkExecute; }
    stToken& GetTkExecute() { return tkExecute; }
    void SetTkExecute(const stToken& tkExecute_) { tkExecute = tkExecute_; }
    
    const stToken& GetTkLeftParenthesisConst() const { return tkLeftParenthesis; }
    stToken& GetTkLeftParenthesis() { return tkLeftParenthesis; }
    void SetTkLeftParenthesis(const stToken& tkLeftParenthesis_) { tkLeftParenthesis = tkLeftParenthesis_; }
    
    stConstOptRef<stAnExpression> GetExpressionConst() const { return expression; }
    stOptRef<stAnExpression> GetExpression() { return expression; }
    void SetExpression(stPoolUniquePtr<stAnExpression> expression_) { expression = std::move(expression_); }
    
    const stToken& GetTkRightParenthesisConst() const { return tkRightParenthesis; }
    stToken& GetTkRightParenthesis() { return tkRightParenthesis; }
    void SetTkRightParenthesis(const stToken& tkRightParenthesis_) { tkRightParenthesis = tkRightParenthesis_; }
    
    stConstOptRef<stToken> GetTkSemicolonConst() const { return tkSemicolon; }
    stOptRef<stToken> GetTkSemicolon() { return tkSemicolon; }
    void SetTkSemicolon(const std::optional<stToken>& tkSemicolon_) { tkSemicolon = tkSemicolon_; }

private:
    stAnBlockElement* parent = nullptr;
    stToken tkExecute;
    stToken tkLeftParenthesis;
    stPoolUniquePtr<stAnExpression> expression;
    stToken tkRightParenthesis;
    std::optional<stToken> tkSemicolon;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_EXECUTE_STATEMENT_H
