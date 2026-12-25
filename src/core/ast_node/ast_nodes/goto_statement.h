#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_GOTO_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_GOTO_STATEMENT_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlockElement;


// Statement that moves code execution to some label
//
// Example:
//     Goto ~LabelA;
class stAnGotoStatement final : public stAstNode {
public:
    explicit stAnGotoStatement();
    ~stAnGotoStatement() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnBlockElement> GetParentConst() const { return parent; }
    stOptRef<stAnBlockElement> GetParent() const { return parent; }
    void SetParent(stAnBlockElement* parent_) { parent = parent_; }
    
    const stToken& GetTkGotoConst() const { return tkGoto; }
    stToken& GetTkGoto() { return tkGoto; }
    void SetTkGoto(const stToken& tkGoto_) { tkGoto = tkGoto_; }
    
    const stToken& GetTkTildeConst() const { return tkTilde; }
    stToken& GetTkTilde() { return tkTilde; }
    void SetTkTilde(const stToken& tkTilde_) { tkTilde = tkTilde_; }
    
    const stToken& GetTkIdentifierConst() const { return tkIdentifier; }
    stToken& GetTkIdentifier() { return tkIdentifier; }
    void SetTkIdentifier(const stToken& tkIdentifier_) { tkIdentifier = tkIdentifier_; }
    
    stConstOptRef<stToken> GetTkSemicolonConst() const { return tkSemicolon; }
    stOptRef<stToken> GetTkSemicolon() { return tkSemicolon; }
    void SetTkSemicolon(const std::optional<stToken>& tkSemicolon_) { tkSemicolon = tkSemicolon_; }

private:
    stAnBlockElement* parent = nullptr;
    stToken tkGoto;
    stToken tkTilde;
    stToken tkIdentifier;
    std::optional<stToken> tkSemicolon;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_GOTO_STATEMENT_H
