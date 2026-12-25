#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_AST_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_AST_H


#include "../../ast_node/ast_nodes/ast.h"
#include "../rule.h"


// Rule that parses AST node of 'stAst' class
class stPrAst final : public stPrRule {
public:
    explicit stPrAst(stAst* ast_);
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    //stPoolUniquePtr<stAst> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stAst* ast = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_AST_H
