#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_EXECUTE_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_EXECUTE_STATEMENT_H


#include "../../ast_node/ast_nodes/execute_statement.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnExecuteStatement' class
class stPrExecuteStatement final : public stPrRule {
public:
    explicit stPrExecuteStatement() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnExecuteStatement> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnExecuteStatement> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_EXECUTE_STATEMENT_H
