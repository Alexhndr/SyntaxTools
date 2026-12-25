#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_ARGUMENT_LIST_FRAGMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_ARGUMENT_LIST_FRAGMENT_H


#include "../../ast_node/ast_nodes/argument_list_fragment.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnArgumentListFragment' class
class stPrArgumentListFragment final : public stPrRule {
public:
    explicit stPrArgumentListFragment() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnArgumentListFragment> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnArgumentListFragment> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_ARGUMENT_LIST_FRAGMENT_H
