#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_ADD_SUB_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_ADD_SUB_EXPRESSION_H


#include "../../ast_node/ast_nodes/add_sub_expression.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnAddSubExpression' class
class stPrAddSubExpression final : public stPrRule {
public:
    explicit stPrAddSubExpression() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnAddSubExpression> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnAddSubExpression> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_ADD_SUB_EXPRESSION_H
