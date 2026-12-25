#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_STRING_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_STRING_H


#include "../../ast_node/ast_nodes/string.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnString' class
class stPrString final : public stPrRule {
public:
    explicit stPrString() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnString> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnString> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_STRING_H
