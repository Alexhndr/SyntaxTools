#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_BREAK_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_BREAK_STATEMENT_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlockElement;


// Statement that ends execution of current cycle
//
// Example:
//     Break;
class stAnBreakStatement final : public stAstNode {
public:
    explicit stAnBreakStatement();
    ~stAnBreakStatement() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnBlockElement> GetParentConst() const { return parent; }
    stOptRef<stAnBlockElement> GetParent() const { return parent; }
    void SetParent(stAnBlockElement* parent_) { parent = parent_; }
    
    const stToken& GetTkBreakConst() const { return tkBreak; }
    stToken& GetTkBreak() { return tkBreak; }
    void SetTkBreak(const stToken& tkBreak_) { tkBreak = tkBreak_; }
    
    stConstOptRef<stToken> GetTkSemicolonConst() const { return tkSemicolon; }
    stOptRef<stToken> GetTkSemicolon() { return tkSemicolon; }
    void SetTkSemicolon(const std::optional<stToken>& tkSemicolon_) { tkSemicolon = tkSemicolon_; }

private:
    stAnBlockElement* parent = nullptr;
    stToken tkBreak;
    std::optional<stToken> tkSemicolon;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_BREAK_STATEMENT_H
