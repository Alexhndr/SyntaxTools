#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_TRY_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_TRY_STATEMENT_H


#include "../../ast_node/ast_nodes/try_statement.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnTryStatement' class
class stPrTryStatement final : public stPrRule {
public:
    explicit stPrTryStatement() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnTryStatement> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnTryStatement> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_TRY_STATEMENT_H
