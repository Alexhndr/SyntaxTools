#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_DISJUNCTION_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_DISJUNCTION_EXPRESSION_H


#include "../../ast_node/ast_nodes/pp_disjunction_expression.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnPpDisjunctionExpression' class
class stPrPpDisjunctionExpression final : public stPrRule {
public:
    explicit stPrPpDisjunctionExpression() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnPpDisjunctionExpression> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnPpDisjunctionExpression> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_DISJUNCTION_EXPRESSION_H
