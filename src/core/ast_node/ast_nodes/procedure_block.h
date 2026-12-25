#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PROCEDURE_BLOCK_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PROCEDURE_BLOCK_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlock;
class stAnBlockElement;
class stAnParameterListFragment;
class stAnAnnotation;


// Procedure block. The same as the function block but begins from 'Procedure' keyword and ends from 'EndProcedure'
// keyword
//
// Example:
//     Procedure ProcedureA()
//         
//     EndProcedure
class stAnProcedureBlock final : public stAstNode {
public:
    explicit stAnProcedureBlock();
    ~stAnProcedureBlock() override = default;
    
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
    
    const stToken& GetTkProcedureConst() const { return tkProcedure; }
    stToken& GetTkProcedure() { return tkProcedure; }
    void SetTkProcedure(const stToken& tkProcedure_) { tkProcedure = tkProcedure_; }
    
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
    
    const stToken& GetTkEndProcedureConst() const { return tkEndProcedure; }
    stToken& GetTkEndProcedure() { return tkEndProcedure; }
    void SetTkEndProcedure(const stToken& tkEndProcedure_) { tkEndProcedure = tkEndProcedure_; }

private:
    stAnBlockElement* parent = nullptr;
    stPoolUniquePtr<stAnAnnotation> annotation;
    std::optional<stToken> tkAsync;
    stToken tkProcedure;
    stToken tkIdentifier;
    stPoolUniquePtr<stAnParameterListFragment> parameterListFragment;
    std::optional<stToken> tkExport;
    stPoolUniquePtr<stAnBlock> block;
    stToken tkEndProcedure;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PROCEDURE_BLOCK_H
