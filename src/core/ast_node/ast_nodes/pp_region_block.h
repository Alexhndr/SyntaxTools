#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_REGION_BLOCK_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_REGION_BLOCK_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlock;
class stAnBlockElement;


// 'Region'-block inside the main preprocessor code, which is declared by number sign symbol ('#')
//
// Example:
//     #Region RegionA
//         
//     #EndRegion
class stAnPpRegionBlock final : public stAstNode {
public:
    explicit stAnPpRegionBlock();
    ~stAnPpRegionBlock() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnBlockElement> GetParentConst() const { return parent; }
    stOptRef<stAnBlockElement> GetParent() const { return parent; }
    void SetParent(stAnBlockElement* parent_) { parent = parent_; }
    
    const stToken& GetTkTermNumberSignRegionConst() const { return tkTermNumberSignRegion; }
    stToken& GetTkTermNumberSignRegion() { return tkTermNumberSignRegion; }
    void SetTkTermNumberSignRegion(const stToken& tkTermNumberSignRegion_) {
        tkTermNumberSignRegion = tkTermNumberSignRegion_; }
    
    const stToken& GetTkTermRegionConst() const { return tkTermRegion; }
    stToken& GetTkTermRegion() { return tkTermRegion; }
    void SetTkTermRegion(const stToken& tkTermRegion_) { tkTermRegion = tkTermRegion_; }
    
    const stToken& GetTkTermIdentifierConst() const { return tkTermIdentifier; }
    stToken& GetTkTermIdentifier() { return tkTermIdentifier; }
    void SetTkTermIdentifier(const stToken& tkTermIdentifier_) { tkTermIdentifier = tkTermIdentifier_; }
    
    stConstOptRef<stAnBlock> GetBlockConst() const { return block; }
    stOptRef<stAnBlock> GetBlock() { return block; }
    void SetBlock(stPoolUniquePtr<stAnBlock> block_) { block = std::move(block_); }
    
    const stToken& GetTkTermNumberSignEndRegionConst() const { return tkTermNumberSignEndRegion; }
    stToken& GetTkTermNumberSignEndRegion() { return tkTermNumberSignEndRegion; }
    void SetTkTermNumberSignEndRegion(const stToken& tkTermNumberSignEndRegion_) {
        tkTermNumberSignEndRegion = tkTermNumberSignEndRegion_; }
    
    const stToken& GetTkTermEndRegionConst() const { return tkTermEndRegion; }
    stToken& GetTkTermEndRegion() { return tkTermEndRegion; }
    void SetTkTermEndRegion(const stToken& tkTermEndRegion_) { tkTermEndRegion = tkTermEndRegion_; }

private:
    stAnBlockElement* parent = nullptr;
    stToken tkTermNumberSignRegion;
    stToken tkTermRegion;
    stToken tkTermIdentifier;
    stPoolUniquePtr<stAnBlock> block;
    stToken tkTermNumberSignEndRegion;
    stToken tkTermEndRegion;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_REGION_BLOCK_H
