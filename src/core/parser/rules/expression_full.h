#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_EXPRESSION_FULL_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_EXPRESSION_FULL_H


#include "../../ast_node/ast_nodes/expression.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnExpression' class
class stPrExpressionFull final : public stPrRule {
public:
    explicit stPrExpressionFull() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnExpression> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnExpression> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_EXPRESSION_FULL_H
