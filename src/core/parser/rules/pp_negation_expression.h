#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_NEGATION_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_NEGATION_EXPRESSION_H


#include "../../ast_node/ast_nodes/pp_negation_expression.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnPpNegationExpression' class
class stPrPpNegationExpression final : public stPrRule {
public:
    explicit stPrPpNegationExpression() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnPpNegationExpression> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnPpNegationExpression> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_NEGATION_EXPRESSION_H
