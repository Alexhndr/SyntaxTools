#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_IF_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_IF_STATEMENT_H


#include "../../ast_node/ast_nodes/if_statement.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnIfStatement' class
class stPrIfStatement final : public stPrRule {
public:
    explicit stPrIfStatement() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnIfStatement> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnIfStatement> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_IF_STATEMENT_H
