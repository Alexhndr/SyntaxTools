#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_CONJUNCTION_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_CONJUNCTION_EXPRESSION_H


#include "../../ast_node/ast_nodes/pp_conjunction_expression.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnPpConjunctionExpression' class
class stPrPpConjunctionExpression final : public stPrRule {
public:
    explicit stPrPpConjunctionExpression() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnPpConjunctionExpression> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnPpConjunctionExpression> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_CONJUNCTION_EXPRESSION_H
