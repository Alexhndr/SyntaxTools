#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULE_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULE_H


#include "../ast_node/ast_node.h"
#include "helper.h"


// Parser rule
class stPrRule : public stPrHelper {
public:
    explicit stPrRule() = default;
    ~stPrRule() override = default;
    
    // Tries to parse token stream by rule
    bool Check(stPrStreamReader& streamReader) override;
    
    // Tries to parse token stream by rule
    virtual bool CheckAstNode(stPrStreamReader& streamReader) = 0;

//protected:
    // The AST node's parent
    stAstNode* prnt = nullptr;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULE_H
