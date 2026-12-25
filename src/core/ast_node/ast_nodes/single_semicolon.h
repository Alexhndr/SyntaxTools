#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_SINGLE_SEMICOLON_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_SINGLE_SEMICOLON_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlockElement;


// Single semicolon without any statement. It hasn't any semantic meaning
//
// Example:
//     ;
class stAnSingleSemicolon final : public stAstNode {
public:
    explicit stAnSingleSemicolon();
    ~stAnSingleSemicolon() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnBlockElement> GetParentConst() const { return parent; }
    stOptRef<stAnBlockElement> GetParent() const { return parent; }
    void SetParent(stAnBlockElement* parent_) { parent = parent_; }
    
    const stToken& GetTkSemicolonConst() const { return tkSemicolon; }
    stToken& GetTkSemicolon() { return tkSemicolon; }
    void SetTkSemicolon(const stToken& tkSemicolon_) { tkSemicolon = tkSemicolon_; }

private:
    stAnBlockElement* parent = nullptr;
    stToken tkSemicolon;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_SINGLE_SEMICOLON_H
