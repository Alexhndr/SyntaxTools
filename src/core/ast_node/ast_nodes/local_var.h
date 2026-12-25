#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_LOCAL_VAR_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_LOCAL_VAR_H


#include <variant>

#include "../../token/token.h"
#include "../ast_node.h"


class stAnLocalVarListDeclaration;
class stAnLocalVarListDeclarationElement;


// The single local variable
// The variable is local if it's located in a local scope, i. e. inside a function or a procedure
//
// Example:
//     VariableA;
class stAnLocalVar final : public stAstNode {
public:
    class Parent final {
    public:
        explicit Parent() = default;
        stAstNode::Type GetType() const { return type; }
        
        
        stConstOptRef<stAnLocalVarListDeclaration> AsLocalVarListDeclarationConst() const;
        stOptRef<stAnLocalVarListDeclaration> AsLocalVarListDeclaration();
        void StoreLocalVarListDeclaration(stAnLocalVarListDeclaration* value_);
        
        stConstOptRef<stAnLocalVarListDeclarationElement> AsLocalVarListDeclarationElementConst() const;
        stOptRef<stAnLocalVarListDeclarationElement> AsLocalVarListDeclarationElement();
        void StoreLocalVarListDeclarationElement(stAnLocalVarListDeclarationElement* value_);
        
        
        void Reset();
    
    private:
        stAstNode::Type type = stAstNode::Type::none;
        std::variant<
            std::monostate,
            stAnLocalVarListDeclaration*,
            stAnLocalVarListDeclarationElement*> value = std::monostate();
    };
    
    
    explicit stAnLocalVar();
    ~stAnLocalVar() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    const Parent& GetParentConst() const { return parent; }
    Parent& GetParent() { return parent; }
    void SetParent(Parent& parent_) { parent = parent_; }
    
    const stToken& GetTkIdentifierConst() const { return tkIdentifier; }
    stToken& GetTkIdentifier() { return tkIdentifier; }
    void SetTkIdentifier(const stToken& tkIdentifier_) { tkIdentifier = tkIdentifier_; }

private:
    Parent parent;
    stToken tkIdentifier;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_LOCAL_VAR_H
