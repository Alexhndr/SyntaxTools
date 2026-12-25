#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_GLOBAL_VAR_LIST_DECLARATION_ELEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_GLOBAL_VAR_LIST_DECLARATION_ELEMENT_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnGlobalVar;
class stAnGlobalVarListDeclaration;


// An element of a declaration of some global variables. It's the first single global variable or a non-first single
// global variable with a preceding comma symbol
// The variable is global if it's located in a global scope, i. e. outside a function or a procedure
//
// Example:
//     , VariableA Export;
class stAnGlobalVarListDeclarationElement final : public stAstNode {
public:
    explicit stAnGlobalVarListDeclarationElement();
    ~stAnGlobalVarListDeclarationElement() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnGlobalVarListDeclaration> GetParentConst() const { return parent; }
    stOptRef<stAnGlobalVarListDeclaration> GetParent() const { return parent; }
    void SetParent(stAnGlobalVarListDeclaration* parent_) { parent = parent_; }
    
    int32_t GetIndex() const { return index; }
    void SetIndex(const int32_t index_) { index = index_; }
    
    const stToken& GetTkCommaConst() const { return tkComma; }
    stToken& GetTkComma() { return tkComma; }
    void SetTkComma(const stToken& tkComma_) { tkComma = tkComma_; }
    
    stConstOptRef<stAnGlobalVar> GetVarConst() const { return var; }
    stOptRef<stAnGlobalVar> GetVar() { return var; }
    void SetVar(stPoolUniquePtr<stAnGlobalVar> var_) { var = std::move(var_); }

private:
    stAnGlobalVarListDeclaration* parent = nullptr;
    
    // Index within a parent AST node
    int32_t index = -1;
    
    stToken tkComma;
    stPoolUniquePtr<stAnGlobalVar> var;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_GLOBAL_VAR_LIST_DECLARATION_ELEMENT_H
