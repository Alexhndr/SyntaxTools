#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_BLOCK_ELEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_BLOCK_ELEMENT_H


#include "../../ast_node/ast_nodes/block_element.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnBlockElement' class
class stPrBlockElement final : public stPrRule {
public:
    explicit stPrBlockElement() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnBlockElement> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnBlockElement> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_BLOCK_ELEMENT_H
