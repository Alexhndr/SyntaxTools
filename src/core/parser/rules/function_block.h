#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_FUNCTION_BLOCK_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_FUNCTION_BLOCK_H


#include "../../ast_node/ast_nodes/function_block.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnFunctionBlock' class
class stPrFunctionBlock final : public stPrRule {
public:
    explicit stPrFunctionBlock() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnFunctionBlock> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnFunctionBlock> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_FUNCTION_BLOCK_H
