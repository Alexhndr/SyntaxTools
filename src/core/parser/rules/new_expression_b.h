#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_NEW_EXPRESSION_B_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_NEW_EXPRESSION_B_H


#include "../../ast_node/ast_nodes/new_expression_b.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnNewExpressionB' class
class stPrNewExpressionB final : public stPrRule {
public:
    explicit stPrNewExpressionB() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnNewExpressionB> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnNewExpressionB> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_NEW_EXPRESSION_B_H
