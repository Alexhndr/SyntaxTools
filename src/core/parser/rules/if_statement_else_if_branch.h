#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_IF_STATEMENT_ELSE_IF_BRANCH_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_IF_STATEMENT_ELSE_IF_BRANCH_H


#include "../../ast_node/ast_nodes/if_statement_else_if_branch.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnIfStatementElseIfBranch' class
class stPrIfStatementElseIfBranch final : public stPrRule {
public:
    explicit stPrIfStatementElseIfBranch() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnIfStatementElseIfBranch> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnIfStatementElseIfBranch> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_IF_STATEMENT_ELSE_IF_BRANCH_H
