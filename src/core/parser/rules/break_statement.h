#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_BREAK_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_BREAK_STATEMENT_H


#include "../../ast_node/ast_nodes/break_statement.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnBreakStatement' class
class stPrBreakStatement final : public stPrRule {
public:
    explicit stPrBreakStatement() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnBreakStatement> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnBreakStatement> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_BREAK_STATEMENT_H
