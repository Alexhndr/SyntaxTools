#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_FUNC_PROC_INTERCEPTION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_FUNC_PROC_INTERCEPTION_H


#include "../../ast_node/ast_nodes/func_proc_interception.h"
#include "../rule.h"


// Rule that parses AST node of 'stAnFuncProcInterception' class
class stPrFuncProcInterception final : public stPrRule {
public:
    explicit stPrFuncProcInterception() = default;
    
    bool CheckAstNode(stPrStreamReader& streamReader) override;
    stPoolUniquePtr<stAnFuncProcInterception> GetAstNode() { return std::move(astNode); }
    void Reset() override;

private:
    stPoolUniquePtr<stAnFuncProcInterception> astNode = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_FUNC_PROC_INTERCEPTION_H
