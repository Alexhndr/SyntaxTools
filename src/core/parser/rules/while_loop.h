#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_WHILE_LOOP_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_WHILE_LOOP_H


#include "../../ast_node/ast_nodes/while_loop.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnWhileLoop' class
class stPrWhileLoop final : public stPrRule {
public:
    explicit stPrWhileLoop() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnWhileLoop> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnWhileLoop> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_WHILE_LOOP_H
