#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_CONTINUE_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_CONTINUE_STATEMENT_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlockElement;


// Statement that skips current iteration of current cycle
//
// Example:
//     Continue;
class stAnContinueStatement final : public stAstNode {
public:
    explicit stAnContinueStatement();
    ~stAnContinueStatement() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnBlockElement> GetParentConst() const { return parent; }
    stOptRef<stAnBlockElement> GetParent() const { return parent; }
    void SetParent(stAnBlockElement* parent_) { parent = parent_; }
    
    const stToken& GetTkContinueConst() const { return tkContinue; }
    stToken& GetTkContinue() { return tkContinue; }
    void SetTkContinue(const stToken& tkContinue_) { tkContinue = tkContinue_; }
    
    stConstOptRef<stToken> GetTkSemicolonConst() const { return tkSemicolon; }
    stOptRef<stToken> GetTkSemicolon() { return tkSemicolon; }
    void SetTkSemicolon(const std::optional<stToken>& tkSemicolon_) { tkSemicolon = tkSemicolon_; }

private:
    stAnBlockElement* parent = nullptr;
    stToken tkContinue;
    std::optional<stToken> tkSemicolon;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_CONTINUE_STATEMENT_H
