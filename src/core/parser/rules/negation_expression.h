#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_NEGATION_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_NEGATION_EXPRESSION_H


#include "../../ast_node/ast_nodes/negation_expression.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnNegationExpression' class
class stPrNegationExpression final : public stPrRule {
public:
    explicit stPrNegationExpression() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnNegationExpression> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnNegationExpression> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_NEGATION_EXPRESSION_H
