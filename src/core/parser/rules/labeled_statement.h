#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_LABELED_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_LABELED_STATEMENT_H


#include "../../ast_node/ast_nodes/labeled_statement.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnLabeledStatement' class
class stPrLabeledStatement final : public stPrRule {
public:
    explicit stPrLabeledStatement() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnLabeledStatement> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnLabeledStatement> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_LABELED_STATEMENT_H
