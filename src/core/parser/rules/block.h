#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_BLOCK_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_BLOCK_H


#include "../../ast_node/ast_nodes/block.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnBlock' class
class stPrBlock final : public stPrRule {
public:
    explicit stPrBlock() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnBlock> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnBlock> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_BLOCK_H
