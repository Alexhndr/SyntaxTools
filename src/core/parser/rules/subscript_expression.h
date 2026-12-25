#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_SUBSCRIPT_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_SUBSCRIPT_EXPRESSION_H


#include "../../ast_node/ast_nodes/subscript_expression.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnSubscriptFragment' class
class stPrSubscriptExpression final : public stPrRule {
public:
    explicit stPrSubscriptExpression() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnSubscriptExpression> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnSubscriptExpression> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_SUBSCRIPT_EXPRESSION_H
