#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PARAMETER_LIST_FRAGMENT_ELEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PARAMETER_LIST_FRAGMENT_ELEMENT_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnParameter;
class stAnParameterListFragment;


// Element of the block of arguments of function or procedure. It's a non-first argument with a comma symbol
//
// Example:
//     , ArgumentA
class stAnParameterListFragmentElement final : public stAstNode {
public:
    explicit stAnParameterListFragmentElement();
    ~stAnParameterListFragmentElement() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnParameterListFragment> GetParentConst() const { return parent; }
    stOptRef<stAnParameterListFragment> GetParent() const { return parent; }
    void SetParent(stAnParameterListFragment* parent_) { parent = parent_; }
    
    int32_t GetIndex() const { return index; }
    void SetIndex(const int32_t index_) { index = index_; }
    
    const stToken& GetTkCommaConst() const { return tkComma; }
    stToken& GetTkComma() { return tkComma; }
    void SetTkComma(const stToken& tkComma_) { tkComma = tkComma_; }
    
    stConstOptRef<stAnParameter> GetParameterConst() const { return parameter; }
    stOptRef<stAnParameter> GetParameter() { return parameter; }
    void SetParameter(stPoolUniquePtr<stAnParameter> parameter_) { parameter = std::move(parameter_); }

private:
    stAnParameterListFragment* parent = nullptr;
    
    // Index within a parent AST node
    int32_t index = -1;
    
    stToken tkComma;
    stPoolUniquePtr<stAnParameter> parameter;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PARAMETER_LIST_FRAGMENT_ELEMENT_H
