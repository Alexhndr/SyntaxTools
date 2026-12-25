#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_SUBSCRIPT_FRAGMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_SUBSCRIPT_FRAGMENT_H


#include "../../ast_node/ast_nodes/subscript_fragment.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnSubscriptFragment' class
class stPrSubscriptFragment final : public stPrRule {
public:
    explicit stPrSubscriptFragment() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnSubscriptFragment> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnSubscriptFragment> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_SUBSCRIPT_FRAGMENT_H
