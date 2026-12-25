#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_UNARY_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_UNARY_EXPRESSION_H


#include "../../ast_node/ast_nodes/unary_expression.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnUnaryExpression' class
class stPrUnaryExpression final : public stPrRule {
public:
    explicit stPrUnaryExpression() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnUnaryExpression> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnUnaryExpression> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_UNARY_EXPRESSION_H
