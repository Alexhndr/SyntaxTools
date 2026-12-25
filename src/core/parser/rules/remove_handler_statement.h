#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_REMOVE_HANDLER_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_REMOVE_HANDLER_STATEMENT_H


#include "../../ast_node/ast_nodes/remove_handler_statement.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnRemoveHandlerStatement' class
class stPrRemoveHandlerStatement final : public stPrRule {
public:
    explicit stPrRemoveHandlerStatement() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnRemoveHandlerStatement> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnRemoveHandlerStatement> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_REMOVE_HANDLER_STATEMENT_H
