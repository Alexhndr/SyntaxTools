#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_CONDITIONAL_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_CONDITIONAL_EXPRESSION_H


#include "../../ast_node/ast_nodes/conditional_expression.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnConditionalExpression' class
class stPrConditionalExpression final : public stPrRule {
public:
    explicit stPrConditionalExpression() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnConditionalExpression> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnConditionalExpression> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_CONDITIONAL_EXPRESSION_H
