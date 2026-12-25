#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_GLOBAL_VAR_LIST_DECLARATION_ELEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_GLOBAL_VAR_LIST_DECLARATION_ELEMENT_H


#include "../../ast_node/ast_nodes/global_var_list_declaration_element.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnGlobalVarListDeclarationElement' class
class stPrGlobalVarListDeclarationElement final : public stPrRule {
public:
    explicit stPrGlobalVarListDeclarationElement() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnGlobalVarListDeclarationElement> GetAstNode() { return std::move(astNode); }
    void Reset() override;
    
private:
    stPoolUniquePtr<stAnGlobalVarListDeclarationElement> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_GLOBAL_VAR_LIST_DECLARATION_ELEMENT_H
