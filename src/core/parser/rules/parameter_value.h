#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PARAMETER_VALUE_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PARAMETER_VALUE_H


#include "../../ast_node/ast_nodes/parameter_value.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnParameterValue' class
class stPrParameterValue final : public stPrRule {
public:
    explicit stPrParameterValue() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnParameterValue> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnParameterValue> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PARAMETER_VALUE_H
