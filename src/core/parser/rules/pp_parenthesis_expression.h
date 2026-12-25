#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_PARENTHESIS_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_PARENTHESIS_EXPRESSION_H


#include "../../ast_node/ast_nodes/pp_parenthesis_expression.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnPpParenthesisExpression' class
class stPrPpParenthesisExpression final : public stPrRule {
public:
    explicit stPrPpParenthesisExpression() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnPpParenthesisExpression> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnPpParenthesisExpression> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_PARENTHESIS_EXPRESSION_H
