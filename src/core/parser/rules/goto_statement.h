#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_GOTO_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_GOTO_STATEMENT_H


#include "../../ast_node/ast_nodes/goto_statement.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnGotoStatement' class
class stPrGotoStatement final : public stPrRule {
public:
    explicit stPrGotoStatement() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnGotoStatement> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnGotoStatement> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_GOTO_STATEMENT_H
