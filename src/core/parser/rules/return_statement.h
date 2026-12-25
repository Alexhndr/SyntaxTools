#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_RETURN_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_RETURN_STATEMENT_H


#include "../../ast_node/ast_nodes/return_statement.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnReturnStatement' class
class stPrReturnStatement final : public stPrRule {
public:
    explicit stPrReturnStatement() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnReturnStatement> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnReturnStatement> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_RETURN_STATEMENT_H
