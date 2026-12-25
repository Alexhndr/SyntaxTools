#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_IF_BLOCK_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_IF_BLOCK_H


#include "../../ast_node/ast_nodes/pp_if_block.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnPpIfBlock' class
class stPrPpIfBlock final : public stPrRule {
public:
    explicit stPrPpIfBlock() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnPpIfBlock> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnPpIfBlock> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_IF_BLOCK_H
