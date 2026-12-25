#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_ARGUMENT_LIST_FRAGMENT_ELEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_ARGUMENT_LIST_FRAGMENT_ELEMENT_H


#include "../../ast_node/ast_nodes/argument_list_fragment_element.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnArgumentListFragmentElement' class
class stPrArgumentListFragmentElement final : public stPrRule {
public:
    explicit stPrArgumentListFragmentElement() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnArgumentListFragmentElement> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnArgumentListFragmentElement> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_ARGUMENT_LIST_FRAGMENT_ELEMENT_H
