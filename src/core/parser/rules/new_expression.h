#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_NEW_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_NEW_EXPRESSION_H


#include "../../ast_node/ast_nodes/new_expression.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnNewExpression' class
class stPrNewExpression final : public stPrRule {
public:
    explicit stPrNewExpression() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnNewExpression> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnNewExpression> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_NEW_EXPRESSION_H
