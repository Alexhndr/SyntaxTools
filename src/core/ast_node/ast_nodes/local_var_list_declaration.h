#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_LOCAL_VAR_LIST_DECLARATION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_LOCAL_VAR_LIST_DECLARATION_H


#include "../../common/const_opt_ref_vector.h"
#include "../../common/opt_ref_vector.h"
#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlockElement;
class stAnLocalVar;
class stAnLocalVarListDeclarationElement;


// A declaration of some local variables. It's an array of local variables
// The variable is local if it's located in a local scope, i. e. inside a function or a procedure
//
// Example:
//     Var VariableA, VariableB;
class stAnLocalVarListDeclaration final : public stAstNode {
public:
    explicit stAnLocalVarListDeclaration();
    ~stAnLocalVarListDeclaration() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnBlockElement> GetParentConst() const { return parent; }
    stOptRef<stAnBlockElement> GetParent() const { return parent; }
    void SetParent(stAnBlockElement* parent_) { parent = parent_; }
    
    const stToken& GetTkVarConst() const { return tkVar; }
    stToken& GetTkVar() { return tkVar; }
    void SetTkVar(const stToken& tkVar_) { tkVar = tkVar_; }
    
    stConstOptRef<stAnLocalVar> GetVarConst() const { return var; }
    stOptRef<stAnLocalVar> GetVar() { return var; }
    void SetVar(stPoolUniquePtr<stAnLocalVar> var_) { var = std::move(var_); }
    
    stConstOptRefVector<stAnLocalVarListDeclarationElement> GetElementsConst() const { return elements; }
    stOptRefVector<stAnLocalVarListDeclarationElement> GetElements() { return elements; }
    void SetElements(stPoolUniquePtrVector<stAnLocalVarListDeclarationElement>&& elements_) {
        elements = std::move(elements_); }
    
    stConstOptRef<stToken> GetTkSemicolonConst() const { return tkSemicolon; }
    stOptRef<stToken> GetTkSemicolon() { return tkSemicolon; }
    void SetTkSemicolon(const std::optional<stToken>& tkSemicolon_) { tkSemicolon = tkSemicolon_; }

private:
    stAnBlockElement* parent = nullptr;
    stToken tkVar;
    stPoolUniquePtr<stAnLocalVar> var;
    stPoolUniquePtrVector<stAnLocalVarListDeclarationElement> elements;
    std::optional<stToken> tkSemicolon;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_LOCAL_VAR_LIST_DECLARATION_H
