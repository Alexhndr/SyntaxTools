#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_COMPILATION_DIRECTIVE_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_COMPILATION_DIRECTIVE_H


#include "../../ast_node/ast_nodes/compilation_directive.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnCompilationDirective' class
class stPrCompilationDirective final : public stPrRule {
public:
    explicit stPrCompilationDirective() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnCompilationDirective> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnCompilationDirective> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_COMPILATION_DIRECTIVE_H
