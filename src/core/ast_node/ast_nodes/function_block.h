#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_FUNCTION_BLOCK_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_FUNCTION_BLOCK_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlock;
class stAnBlockElement;
class stAnParameterListFragment;
class stAnAnnotation;


// Function block
//
// Example:
//     Function FunctionA()
//         
//     EndFunction
class stAnFunctionBlock final : public stAstNode {
public:
    explicit stAnFunctionBlock();
    ~stAnFunctionBlock() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnBlockElement> GetParentConst() const { return parent; }
    stOptRef<stAnBlockElement> GetParent() const { return parent; }
    void SetParent(stAnBlockElement* parent_) { parent = parent_; }
    
    stConstOptRef<stAnAnnotation> GetAnnotationConst() const { return annotation; }
    stOptRef<stAnAnnotation> GetAnnotation() { return annotation; }
    void SetAnnotation(stPoolUniquePtr<stAnAnnotation> annotation_) { annotation = std::move(annotation_); }
    
    stConstOptRef<stToken> GetTkAsyncConst() const { return tkAsync; }
    stOptRef<stToken> GetTkAsync() { return tkAsync; }
    void SetTkAsync(const std::optional<stToken>& tkAsync_) { tkAsync = tkAsync_; }
    
    const stToken& GetTkFunctionConst() const { return tkFunction; }
    stToken& GetTkFunction() { return tkFunction; }
    void SetTkFunction(const stToken& tkFunction_) { tkFunction = tkFunction_; }
    
    const stToken& GetTkIdentifierConst() const { return tkIdentifier; }
    stToken& GetTkIdentifier() { return tkIdentifier; }
    void SetTkIdentifier(const stToken& tkIdentifier_) { tkIdentifier = tkIdentifier_; }
    
    stConstOptRef<stAnParameterListFragment> GetParameterListFragmentConst() const { return parameterListFragment; }
    stOptRef<stAnParameterListFragment> GetParameterListFragment() { return parameterListFragment; }
    void SetParameterListFragment(stPoolUniquePtr<stAnParameterListFragment> parameterListFragment_) {
        parameterListFragment = std::move(parameterListFragment_); }
    
    stConstOptRef<stToken> GetTkExportConst() const { return tkExport; }
    stOptRef<stToken> GetTkExport() { return tkExport; }
    void SetTkExport(const std::optional<stToken>& tkExport_) { tkExport = tkExport_; }
    
    stConstOptRef<stAnBlock> GetBlockConst() const { return block; }
    stOptRef<stAnBlock> GetBlock() { return block; }
    void SetBlock(stPoolUniquePtr<stAnBlock> block_) { block = std::move(block_); }
    
    const stToken& GetTkEndFunctionConst() const { return tkEndFunction; }
    stToken& GetTkEndFunction() { return tkEndFunction; }
    void SetTkEndFunction(const stToken& tkEndFunction_) { tkEndFunction = tkEndFunction_; }

private:
    stAnBlockElement* parent = nullptr;
    stPoolUniquePtr<stAnAnnotation> annotation;
    std::optional<stToken> tkAsync;
    stToken tkFunction;
    stToken tkIdentifier;
    stPoolUniquePtr<stAnParameterListFragment> parameterListFragment;
    std::optional<stToken> tkExport;
    stPoolUniquePtr<stAnBlock> block;
    stToken tkEndFunction;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_FUNCTION_BLOCK_H
