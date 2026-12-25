#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_LABELED_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_LABELED_STATEMENT_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlockElement;


// Label that marks some code line
//
// Example:
//     ~LabelA:
class stAnLabeledStatement final : public stAstNode {
public:
    explicit stAnLabeledStatement();
    ~stAnLabeledStatement() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnBlockElement> GetParentConst() const { return parent; }
    stOptRef<stAnBlockElement> GetParent() const { return parent; }
    void SetParent(stAnBlockElement* parent_) { parent = parent_; }
    
    const stToken& GetTkTildeConst() const { return tkTilde; }
    stToken& GetTkTilde() { return tkTilde; }
    void SetTkTilde(const stToken& tkTilde_) { tkTilde = tkTilde_; }
    
    const stToken& GetTkIdentifierConst() const { return tkIdentifier; }
    stToken& GetTkIdentifier() { return tkIdentifier; }
    void SetTkIdentifier(const stToken& tkIdentifier_) { tkIdentifier = tkIdentifier_; }
    
    const stToken& GetTkColonConst() const { return tkColon; }
    stToken& GetTkColon() { return tkColon; }
    void SetTkColon(const stToken& tkColon_) { tkColon = tkColon_; }

private:
    stAnBlockElement* parent = nullptr;
    stToken tkTilde;
    stToken tkIdentifier;
    stToken tkColon;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_LABELED_STATEMENT_H
