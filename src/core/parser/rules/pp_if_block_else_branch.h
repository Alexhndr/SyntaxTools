#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_IF_BLOCK_ELSE_BRANCH_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_IF_BLOCK_ELSE_BRANCH_H


#include "../../ast_node/ast_nodes/pp_if_block_else_branch.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnPpIfBlockElseBranch' class
class stPrPpIfBlockElseBranch final : public stPrRule {
public:
    explicit stPrPpIfBlockElseBranch() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnPpIfBlockElseBranch> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnPpIfBlockElseBranch> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_IF_BLOCK_ELSE_BRANCH_H
