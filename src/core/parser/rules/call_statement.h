#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_CALL_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_CALL_STATEMENT_H


#include "../../ast_node/ast_nodes/call_statement.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnCallStatement' class
class stPrCallStatement final : public stPrRule {
public:
    explicit stPrCallStatement() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnCallStatement> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnCallStatement> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_CALL_STATEMENT_H
