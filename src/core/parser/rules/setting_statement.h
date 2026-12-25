#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_SETTING_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_SETTING_STATEMENT_H


#include "../../ast_node/ast_nodes/setting_statement.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnSettingStatement' class
class stPrSettingStatement final : public stPrRule {
public:
    explicit stPrSettingStatement() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnSettingStatement> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnSettingStatement> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_SETTING_STATEMENT_H
