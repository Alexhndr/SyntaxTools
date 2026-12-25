#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_SINGLE_SEMICOLON_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_SINGLE_SEMICOLON_H


#include "../../ast_node/ast_nodes/single_semicolon.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnSingleSemicolon' class
class stPrSingleSemicolon final : public stPrRule {
public:
    explicit stPrSingleSemicolon() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnSingleSemicolon> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnSingleSemicolon> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_SINGLE_SEMICOLON_H
