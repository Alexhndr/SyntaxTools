#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_GLOBAL_VAR_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_GLOBAL_VAR_H


#include "../../ast_node/ast_nodes/global_var.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnGlobalVar' class
class stPrGlobalVar final : public stPrRule {
public:
    explicit stPrGlobalVar() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnGlobalVar> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnGlobalVar> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_GLOBAL_VAR_H
