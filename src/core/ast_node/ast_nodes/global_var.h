#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_GLOBAL_VAR_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_GLOBAL_VAR_H


#include <variant>

#include "../../token/token.h"
#include "../ast_node.h"


class stAnGlobalVarListDeclaration;
class stAnGlobalVarListDeclarationElement;


// The single global variable
// The variable is global if it's located in a global scope, i. e. outside a function or a procedure
//
// Example:
//     VariableA Export;
class stAnGlobalVar final : public stAstNode {
public:
    class Parent final {
    public:
        explicit Parent() = default;
        stAstNode::Type GetType() const { return type; }
        
        
        stConstOptRef<stAnGlobalVarListDeclaration> AsGlobalVarListDeclarationConst() const;
        stOptRef<stAnGlobalVarListDeclaration> AsGlobalVarListDeclaration();
        void StoreGlobalVarListDeclaration(stAnGlobalVarListDeclaration* value_);
        
        stConstOptRef<stAnGlobalVarListDeclarationElement> AsGlobalVarListDeclarationElementConst() const;
        stOptRef<stAnGlobalVarListDeclarationElement> AsGlobalVarListDeclarationElement();
        void StoreGlobalVarListDeclarationElement(stAnGlobalVarListDeclarationElement* value_);
        
        
        void Reset();
    
    private:
        stAstNode::Type type = stAstNode::Type::none;
        std::variant<
            std::monostate,
            stAnGlobalVarListDeclaration*,
            stAnGlobalVarListDeclarationElement*> value = std::monostate();
    };
    
    
    explicit stAnGlobalVar();
    ~stAnGlobalVar() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    const Parent& GetParentConst() const { return parent; }
    Parent& GetParent() { return parent; }
    void SetParent(Parent& parent_) { parent = parent_; }
    
    const stToken& GetTkIdentifierConst() const { return tkIdentifier; }
    stToken& GetTkIdentifier() { return tkIdentifier; }
    void SetTkIdentifier(const stToken& tkIdentifier_) { tkIdentifier = tkIdentifier_; }
    
    stConstOptRef<stToken> GetTkExportConst() const { return tkExport; }
    stOptRef<stToken> GetTkExport() { return tkExport; }
    void SetTkExport(const std::optional<stToken>& tkExport_) { tkExport = tkExport_; }

private:
    Parent parent;
    stToken tkIdentifier;
    std::optional<stToken> tkExport;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_GLOBAL_VAR_H
