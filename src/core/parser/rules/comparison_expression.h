#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_COMPARISON_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_COMPARISON_EXPRESSION_H


#include "../../ast_node/ast_nodes/comparison_expression.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnComparisonExpression' class
class stPrComparisonExpression final : public stPrRule {
public:
    explicit stPrComparisonExpression() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnComparisonExpression> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnComparisonExpression> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_COMPARISON_EXPRESSION_H
