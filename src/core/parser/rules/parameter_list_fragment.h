#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PARAMETER_LIST_FRAGMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PARAMETER_LIST_FRAGMENT_H


#include "../../ast_node/ast_nodes/parameter_list_fragment.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnParameterListFragment' class
class stPrParameterListFragment final : public stPrRule {
public:
    explicit stPrParameterListFragment() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnParameterListFragment> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnParameterListFragment> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PARAMETER_LIST_FRAGMENT_H
