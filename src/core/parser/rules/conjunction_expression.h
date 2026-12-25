#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_CONJUNCTION_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_CONJUNCTION_EXPRESSION_H


#include "../../ast_node/ast_nodes/conjunction_expression.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnConjunctionExpression' class
class stPrConjunctionExpression final : public stPrRule {
public:
    explicit stPrConjunctionExpression() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnConjunctionExpression> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnConjunctionExpression> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_CONJUNCTION_EXPRESSION_H
