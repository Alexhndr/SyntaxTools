#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_VALUE_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_VALUE_H


#include "../../ast_node/ast_nodes/value.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnValue' class
class stPrValue final : public stPrRule {
public:
    explicit stPrValue() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnValue> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnValue> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_VALUE_H
