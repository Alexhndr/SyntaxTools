#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_GLOBAL_VAR_LIST_DECLARATION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_GLOBAL_VAR_LIST_DECLARATION_H


#include "../../ast_node/ast_nodes/global_var_list_declaration.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnGlobalVarListDeclaration' class
class stPrGlobalVarListDeclaration final : public stPrRule {
public:
    explicit stPrGlobalVarListDeclaration() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnGlobalVarListDeclaration> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnGlobalVarListDeclaration> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_GLOBAL_VAR_LIST_DECLARATION_H
