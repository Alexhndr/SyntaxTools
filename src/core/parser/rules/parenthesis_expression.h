#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PARENTHESIS_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PARENTHESIS_EXPRESSION_H


#include "../../ast_node/ast_nodes/parenthesis_expression.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnParenthesisExpression' class
class stPrParenthesisExpression final : public stPrRule {
public:
    explicit stPrParenthesisExpression() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnParenthesisExpression> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnParenthesisExpression> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PARENTHESIS_EXPRESSION_H
