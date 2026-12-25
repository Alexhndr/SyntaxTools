#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_CALL_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_CALL_EXPRESSION_H


#include "../../ast_node/ast_nodes/call_expression.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnCallExpression' class
class stPrCallExpression final : public stPrRule {
public:
    explicit stPrCallExpression() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnCallExpression> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnCallExpression> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_CALL_EXPRESSION_H
