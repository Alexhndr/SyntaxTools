#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_AST_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_AST_H


#include "../ast_node.h"


class stAnBlock;


// Root node
class stAst final : public stAstNode {
public:
    explicit stAst();
    ~stAst() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    void Reset();
    
    stConstOptRef<stAnBlock> GetBlockConst() const { return block; }
    stOptRef<stAnBlock> GetBlock() { return block; }
    void SetBlock(stPoolUniquePtr<stAnBlock> block_) { block = std::move(block_); }

private:
    stPoolUniquePtr<stAnBlock> block;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_AST_H
