#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_REGION_BLOCK_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_REGION_BLOCK_H


#include "../../ast_node/ast_nodes/pp_region_block.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnPpRegionBlock' class
class stPrPpRegionBlock final : public stPrRule {
public:
    explicit stPrPpRegionBlock() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnPpRegionBlock> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnPpRegionBlock> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_REGION_BLOCK_H
