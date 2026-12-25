#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_LOCAL_VAR_LIST_DECLARATION_ELEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_LOCAL_VAR_LIST_DECLARATION_ELEMENT_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnLocalVar;
class stAnLocalVarListDeclaration;


// An element of a declaration of some local variables. It's the first single local variable or a non-first single local
// variable with a preceding comma symbol
// The variable is local if it's located in a local scope, i. e. inside a function or a procedure
//
// Example:
//     , VariableA;
class stAnLocalVarListDeclarationElement final : public stAstNode {
public:
    explicit stAnLocalVarListDeclarationElement();
    ~stAnLocalVarListDeclarationElement() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnLocalVarListDeclaration> GetParentConst() const { return parent; }
    stOptRef<stAnLocalVarListDeclaration> GetParent() const { return parent; }
    void SetParent(stAnLocalVarListDeclaration* parent_) { parent = parent_; }
    
    int32_t GetIndex() const { return index; }
    void SetIndex(const int32_t index_) { index = index_; }
    
    const stToken& GetTkCommaConst() const { return tkComma; }
    stToken& GetTkComma() { return tkComma; }
    void SetTkComma(const stToken& tkComma_) { tkComma = tkComma_; }
    
    stConstOptRef<stAnLocalVar> GetVarConst() const { return var; }
    stOptRef<stAnLocalVar> GetVar() { return var; }
    void SetVar(stPoolUniquePtr<stAnLocalVar> var_) { var = std::move(var_); }

private:
    stAnLocalVarListDeclaration* parent = nullptr;
    
    // Index within a parent AST node
    int32_t index = -1;
    
    stToken tkComma;
    stPoolUniquePtr<stAnLocalVar> var;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_LOCAL_VAR_LIST_DECLARATION_ELEMENT_H
