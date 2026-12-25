#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PROCEDURE_BLOCK_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PROCEDURE_BLOCK_H


#include "../../ast_node/ast_nodes/procedure_block.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnProcedureBlock' class
class stPrProcedureBlock final : public stPrRule {
public:
    explicit stPrProcedureBlock() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnProcedureBlock> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnProcedureBlock> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PROCEDURE_BLOCK_H
