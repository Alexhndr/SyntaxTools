#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_CALL_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_CALL_STATEMENT_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlockElement;
class stAnCallExpression;


// Statement that allows to execute the function of the procedure
//
// Example:
//     ProcedureA();
class stAnCallStatement final : public stAstNode {
public:
    explicit stAnCallStatement();
    ~stAnCallStatement() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnBlockElement> GetParentConst() const { return parent; }
    stOptRef<stAnBlockElement> GetParent() const { return parent; }
    void SetParent(stAnBlockElement* parent_) { parent = parent_; }
    
    stConstOptRef<stAnCallExpression> GetCallExpressionConst() const { return callExpression; }
    stOptRef<stAnCallExpression> GetCallExpression() { return callExpression; }
    void SetCallExpression(stPoolUniquePtr<stAnCallExpression> callExpression_) {
        callExpression = std::move(callExpression_); }
    
    stConstOptRef<stToken> GetTkSemicolonConst() const { return tkSemicolon; }
    stOptRef<stToken> GetTkSemicolon() { return tkSemicolon; }
    void SetTkSemicolon(const std::optional<stToken>& tkSemicolon_) { tkSemicolon = tkSemicolon_; }

private:
    stAnBlockElement* parent = nullptr;
    stPoolUniquePtr<stAnCallExpression> callExpression;
    std::optional<stToken> tkSemicolon;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_CALL_STATEMENT_H
