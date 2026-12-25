#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_ADD_HANDLER_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_ADD_HANDLER_STATEMENT_H


#include "../../ast_node/ast_nodes/add_handler_statement.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnAddHandlerStatement' class
class stPrAddHandlerStatement final : public stPrRule {
public:
    explicit stPrAddHandlerStatement() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnAddHandlerStatement> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnAddHandlerStatement> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_ADD_HANDLER_STATEMENT_H
