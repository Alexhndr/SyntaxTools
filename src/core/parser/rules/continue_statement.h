#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_CONTINUE_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_CONTINUE_STATEMENT_H


#include "../../ast_node/ast_nodes/continue_statement.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnContinueStatement' class
class stPrContinueStatement final : public stPrRule {
public:
    explicit stPrContinueStatement() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnContinueStatement> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnContinueStatement> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_CONTINUE_STATEMENT_H
