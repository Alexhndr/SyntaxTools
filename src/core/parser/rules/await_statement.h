#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_AWAIT_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_AWAIT_STATEMENT_H


#include "../../ast_node/ast_nodes/await_statement.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnAwaitStatement' class
class stPrAwaitStatement final : public stPrRule {
public:
    explicit stPrAwaitStatement() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnAwaitStatement> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnAwaitStatement> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_AWAIT_STATEMENT_H
