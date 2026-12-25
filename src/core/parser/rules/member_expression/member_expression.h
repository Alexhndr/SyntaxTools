#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MEMBER_EXPRESSION_MEMBER_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MEMBER_EXPRESSION_MEMBER_EXPRESSION_H


#include "../../../ast_node/ast_nodes/call_expression.h"
#include "../../../ast_node/ast_nodes/member_access_expression.h"
#include "../../../ast_node/ast_nodes/subscript_expression.h"

#include "../../rule.h"
#include "fragment.h"
#include "fragment_stack.h"


// Helper parser rule
class stPrMemberExpression final : public stPrRule {
public:
    explicit stPrMemberExpression() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    void Reset() override;
    
    bool IsCallExpression() const;
    bool IsIdentifier() const;
    bool IsMemberAccessExpression() const;
    bool IsSubscriptExpression() const;
    
    stPoolUniquePtr<stAnCallExpression> PopCallExpression();
    stToken PopTkIdentifier();
    stPoolUniquePtr<stAnMemberAccessExpression> PopMemberAccessExpression();
    stPoolUniquePtr<stAnSubscriptExpression> PopSubscriptExpression();

private:
    std::optional<stAnCallExpression::Operand> PopCallExpressionOperand();
    std::optional<stAnMemberAccessExpression::Operand> PopMemberAccessExpressionOperand();
    std::optional<stAnSubscriptExpression::Operand> PopSubscriptExpressionOperand();
    
    stPrFragmentStack fragments;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MEMBER_EXPRESSION_MEMBER_EXPRESSION_H
