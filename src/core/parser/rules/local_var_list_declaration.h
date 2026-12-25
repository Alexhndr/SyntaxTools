#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_LOCAL_VAR_LIST_DECLARATION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_LOCAL_VAR_LIST_DECLARATION_H


#include "../../ast_node/ast_nodes/local_var_list_declaration.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnLocalVarListDeclaration' class
class stPrLocalVarListDeclaration final : public stPrRule {
public:
    explicit stPrLocalVarListDeclaration() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnLocalVarListDeclaration> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnLocalVarListDeclaration> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_LOCAL_VAR_LIST_DECLARATION_H
