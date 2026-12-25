#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PARAMETER_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PARAMETER_H


#include "../../ast_node/ast_nodes/parameter.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnParameter' class
class stPrParameter final : public stPrRule {
public:
    explicit stPrParameter() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnParameter> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnParameter> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PARAMETER_H
