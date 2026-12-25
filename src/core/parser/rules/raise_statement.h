#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_RAISE_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_RAISE_STATEMENT_H


#include "../../ast_node/ast_nodes/raise_statement.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnRaiseStatement' class
class stPrRaiseStatement final : public stPrRule {
public:
    explicit stPrRaiseStatement() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnRaiseStatement> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnRaiseStatement> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_RAISE_STATEMENT_H
