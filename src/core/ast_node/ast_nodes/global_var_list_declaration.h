#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_GLOBAL_VAR_LIST_DECLARATION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_GLOBAL_VAR_LIST_DECLARATION_H


#include "../../common/const_opt_ref_vector.h"
#include "../../common/opt_ref_vector.h"
#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlockElement;
class stAnGlobalVar;
class stAnGlobalVarListDeclarationElement;


// A declaration of some global variables. It's an array of global variables
// The variable is global if it's located in a global scope, i. e. outside a function or a procedure
//
// Example:
//     Var VariableA Export, VariableB Export;
class stAnGlobalVarListDeclaration final : public stAstNode {
public:
    explicit stAnGlobalVarListDeclaration();
    ~stAnGlobalVarListDeclaration() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnBlockElement> GetParentConst() const { return parent; }
    stOptRef<stAnBlockElement> GetParent() const { return parent; }
    void SetParent(stAnBlockElement* parent_) { parent = parent_; }
    
    const stToken& GetTkVarConst() const { return tkVar; }
    stToken& GetTkVar() { return tkVar; }
    void SetTkVar(const stToken& tkVar_) { tkVar = tkVar_; }
    
    stConstOptRef<stAnGlobalVar> GetVarConst() const { return var; }
    stOptRef<stAnGlobalVar> GetVar() { return var; }
    void SetVar(stPoolUniquePtr<stAnGlobalVar> var_) { var = std::move(var_); }
    
    stConstOptRefVector<stAnGlobalVarListDeclarationElement> GetElementsConst() const { return elements; }
    stOptRefVector<stAnGlobalVarListDeclarationElement> GetElements() { return elements; }
    void SetElements(stPoolUniquePtrVector<stAnGlobalVarListDeclarationElement>&& elements_) {
        elements = std::move(elements_); }
    
    stConstOptRef<stToken> GetTkSemicolonConst() const { return tkSemicolon; }
    stOptRef<stToken> GetTkSemicolon() { return tkSemicolon; }
    void SetTkSemicolon(const std::optional<stToken>& tkSemicolon_) { tkSemicolon = tkSemicolon_; }

private:
    stAnBlockElement* parent = nullptr;
    stToken tkVar;
    stPoolUniquePtr<stAnGlobalVar> var;
    stPoolUniquePtrVector<stAnGlobalVarListDeclarationElement> elements;
    std::optional<stToken> tkSemicolon;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_GLOBAL_VAR_LIST_DECLARATION_H
