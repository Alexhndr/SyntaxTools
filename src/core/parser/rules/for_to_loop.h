#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_FOR_TO_LOOP_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_FOR_TO_LOOP_H


#include "../../ast_node/ast_nodes/for_to_loop.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnForToLoop' class
class stPrForToLoop final : public stPrRule {
public:
    explicit stPrForToLoop() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnForToLoop> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnForToLoop> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_FOR_TO_LOOP_H
