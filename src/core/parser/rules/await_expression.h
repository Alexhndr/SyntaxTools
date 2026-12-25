#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_AWAIT_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_AWAIT_EXPRESSION_H


#include "../../ast_node/ast_nodes/await_expression.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnAwaitExpression' class
class stPrAwaitExpression final : public stPrRule {
public:
    explicit stPrAwaitExpression() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnAwaitExpression> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnAwaitExpression> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_AWAIT_EXPRESSION_H
