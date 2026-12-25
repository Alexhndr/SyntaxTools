#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MEMBER_ACCESS_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MEMBER_ACCESS_EXPRESSION_H


#include "../../ast_node/ast_nodes/member_access_expression.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnMemberAccessExpression' class
class stPrMemberAccessExpression final : public stPrRule {
public:
    explicit stPrMemberAccessExpression() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnMemberAccessExpression> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnMemberAccessExpression> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MEMBER_ACCESS_EXPRESSION_H
