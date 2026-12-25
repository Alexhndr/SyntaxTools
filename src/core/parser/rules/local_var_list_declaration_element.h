#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_LOCAL_VAR_LIST_DECLARATION_ELEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_LOCAL_VAR_LIST_DECLARATION_ELEMENT_H


#include "../../ast_node/ast_nodes/local_var_list_declaration_element.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnLocalVarListDeclarationElement' class
class stPrLocalVarListDeclarationElement final : public stPrRule {
public:
    explicit stPrLocalVarListDeclarationElement() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnLocalVarListDeclarationElement> GetAstNode() { return std::move(astNode); }
    void Reset() override;
    
private:
    stPoolUniquePtr<stAnLocalVarListDeclarationElement> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_LOCAL_VAR_LIST_DECLARATION_ELEMENT_H
