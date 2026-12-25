#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_NEW_EXPRESSION_A_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_NEW_EXPRESSION_A_H


#include "../../ast_node/ast_nodes/new_expression_a.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnNewExpressionA' class
class stPrNewExpressionA final : public stPrRule {
public:
    explicit stPrNewExpressionA() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnNewExpressionA> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnNewExpressionA> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_NEW_EXPRESSION_A_H
