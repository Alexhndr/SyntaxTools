#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_IF_STATEMENT_ELSE_BRANCH_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_IF_STATEMENT_ELSE_BRANCH_H


#include "../../ast_node/ast_nodes/if_statement_else_branch.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnIfStatementElseBranch' class
class stPrIfStatementElseBranch final : public stPrRule {
public:
    explicit stPrIfStatementElseBranch() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnIfStatementElseBranch> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnIfStatementElseBranch> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_IF_STATEMENT_ELSE_BRANCH_H
