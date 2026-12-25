#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PARAMETER_LIST_FRAGMENT_ELEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PARAMETER_LIST_FRAGMENT_ELEMENT_H


#include "../../ast_node/ast_nodes/parameter_list_fragment_element.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnParameterListFragmentElement' class
class stPrParameterListFragmentElement final : public stPrRule {
public:
    explicit stPrParameterListFragmentElement() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnParameterListFragmentElement> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnParameterListFragmentElement> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PARAMETER_LIST_FRAGMENT_ELEMENT_H
