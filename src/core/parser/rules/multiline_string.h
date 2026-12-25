#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MULTILINE_STRING_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MULTILINE_STRING_H


#include "../../ast_node/ast_nodes/multiline_string.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnMultilineString' class
class stPrMultilineString final : public stPrRule {
public:
    explicit stPrMultilineString() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnMultilineString> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnMultilineString> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MULTILINE_STRING_H
