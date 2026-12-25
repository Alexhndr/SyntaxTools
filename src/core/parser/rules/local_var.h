#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_LOCAL_VAR_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_LOCAL_VAR_H


#include "../../ast_node/ast_nodes/local_var.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnLocalVar' class
class stPrLocalVar final : public stPrRule {
public:
    explicit stPrLocalVar() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnLocalVar> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnLocalVar> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_LOCAL_VAR_H
