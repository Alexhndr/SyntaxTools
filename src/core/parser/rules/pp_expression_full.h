#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_EXPRESSION_FULL_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_EXPRESSION_FULL_H


#include "../../ast_node/ast_nodes/pp_expression.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnPpExpression' class
class stPrPpExpressionFull final : public stPrRule {
public:
    explicit stPrPpExpressionFull() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnPpExpression> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnPpExpression> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_EXPRESSION_FULL_H
