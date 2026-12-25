#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_NEGATION_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_NEGATION_EXPRESSION_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnPpExpression;


// 'Not' logical expression inside the main preprocessor code
//
// Example:
//     Not Server
class stAnPpNegationExpression final : public stAstNode {
public:
    explicit stAnPpNegationExpression();
    ~stAnPpNegationExpression() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnPpExpression> GetParentConst() const { return parent; }
    stOptRef<stAnPpExpression> GetParent() const { return parent; }
    void SetParent(stAnPpExpression* parent_) { parent = parent_; }
    
    const stToken& GetTkNotConst() const { return tkNot; }
    stToken& GetTkNot() { return tkNot; }
    void SetTkNot(const stToken& tkNot_) { tkNot = tkNot_; }
    
    stConstOptRef<stAnPpExpression> GetPpExpressionConst() const { return ppExpression; }
    stOptRef<stAnPpExpression> GetPpExpression() { return ppExpression; }
    void SetPpExpression(stPoolUniquePtr<stAnPpExpression> ppExpression_) { ppExpression = std::move(ppExpression_); }

private:
    stAnPpExpression* parent = nullptr;
    stToken tkNot;
    stPoolUniquePtr<stAnPpExpression> ppExpression;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_NEGATION_EXPRESSION_H
