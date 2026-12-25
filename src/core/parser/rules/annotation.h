#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_ANNOTATION_H_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_ANNOTATION_H_H


#include "../../ast_node/ast_nodes/annotation.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnAnnotation' class
class stPrAnnotation final : public stPrRule {
public:
    explicit stPrAnnotation() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnAnnotation> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnAnnotation> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_ANNOTATION_H_H
