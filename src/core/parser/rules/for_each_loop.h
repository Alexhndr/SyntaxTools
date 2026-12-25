#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_FOR_EACH_LOOP_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_FOR_EACH_LOOP_H


#include "../../ast_node/ast_nodes/for_each_loop.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnForEachLoop' class
class stPrForEachLoop final : public stPrRule {
public:
    explicit stPrForEachLoop() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnForEachLoop> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnForEachLoop> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_FOR_EACH_LOOP_H
