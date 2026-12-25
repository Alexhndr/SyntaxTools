#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_DISJUNCTION_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_DISJUNCTION_EXPRESSION_H


#include "../../ast_node/ast_nodes/disjunction_expression.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnDisjunctionExpression' class
class stPrDisjunctionExpression final : public stPrRule {
public:
    explicit stPrDisjunctionExpression() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnDisjunctionExpression> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnDisjunctionExpression> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_DISJUNCTION_EXPRESSION_H
