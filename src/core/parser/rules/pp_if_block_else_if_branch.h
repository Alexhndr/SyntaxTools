#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_IF_BLOCK_ELSE_IF_BRANCH_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_IF_BLOCK_ELSE_IF_BRANCH_H


#include "../../ast_node/ast_nodes/pp_if_block_else_if_branch.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnPpIfBlockElseIfBranch' class
class stPrPpIfBlockElseIfBranch final : public stPrRule {
public:
    explicit stPrPpIfBlockElseIfBranch() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnPpIfBlockElseIfBranch> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnPpIfBlockElseIfBranch> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_IF_BLOCK_ELSE_IF_BRANCH_H
