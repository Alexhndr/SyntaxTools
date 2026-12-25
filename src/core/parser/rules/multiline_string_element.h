#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MULTILINE_STRING_ELEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MULTILINE_STRING_ELEMENT_H


#include "../../ast_node/ast_nodes/multiline_string_element.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnMultilineStringElement' class
class stPrMultilineStringElement final : public stPrRule {
public:
    explicit stPrMultilineStringElement() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnMultilineStringElement> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnMultilineStringElement> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MULTILINE_STRING_ELEMENT_H
