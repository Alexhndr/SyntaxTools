#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_VALUE_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_VALUE_H


#include "../../ast_node/ast_nodes/pp_value.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnPpValue' class
class stPrPpValue final : public stPrRule {
public:
    explicit stPrPpValue() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnPpValue> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnPpValue> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_PP_VALUE_H
