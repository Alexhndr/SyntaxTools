#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MUL_DIV_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MUL_DIV_EXPRESSION_H


#include "../../ast_node/ast_nodes/mul_div_expression.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnMulDivExpression' class
class stPrMulDivExpression final : public stPrRule {
public:
    explicit stPrMulDivExpression() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnMulDivExpression> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnMulDivExpression> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MUL_DIV_EXPRESSION_H
