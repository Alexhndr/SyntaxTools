#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_BLOCK_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_BLOCK_H


#include <variant>

#include "../../common/const_opt_ref_vector.h"
#include "../../common/opt_ref_vector.h"
#include "../ast_node.h"


class stAst;
class stAnBlockElement;
class stAnForEachLoop;
class stAnForToLoop;
class stAnFunctionBlock;
class stAnIfStatement;
class stAnIfStatementElseBranch;
class stAnIfStatementElseIfBranch;
class stAnPpIfBlock;
class stAnPpIfBlockElseBranch;
class stAnPpIfBlockElseIfBranch;
class stAnPpRegionBlock;
class stAnProcedureBlock;
class stAnTryStatement;
class stAnWhileLoop;


// Code block
//
// Example:
//     #Region RegionA
//         
//     #EndRegion
//     
//     #Region RegionB
//         
//     #EndRegion
class stAnBlock final : public stAstNode {
public:
    class Parent final {
    public:
        explicit Parent() = default;
        stAstNode::Type GetType() const { return type; }
        
        
        stConstOptRef<stAst> AsAstConst() const;
        stOptRef<stAst> AsAst();
        void StoreAst(stAst* value_);
        
        stConstOptRef<stAnForEachLoop> AsForEachLoopConst() const;
        stOptRef<stAnForEachLoop> AsForEachLoop();
        void StoreForEachLoop(stAnForEachLoop* value_);
        
        stConstOptRef<stAnForToLoop> AsForToLoopConst() const;
        stOptRef<stAnForToLoop> AsForToLoop();
        void StoreForToLoop(stAnForToLoop* value_);
        
        stConstOptRef<stAnFunctionBlock> AsFunctionBlockConst() const;
        stOptRef<stAnFunctionBlock> AsFunctionBlock();
        void StoreFunctionBlock(stAnFunctionBlock* value_);
        
        stConstOptRef<stAnIfStatement> AsIfStatementConst() const;
        stOptRef<stAnIfStatement> AsIfStatement();
        void StoreIfStatement(stAnIfStatement* value_);
        
        stConstOptRef<stAnIfStatementElseBranch> AsIfStatementElseBranchConst() const;
        stOptRef<stAnIfStatementElseBranch> AsIfStatementElseBranch();
        void StoreIfStatementElseBranch(stAnIfStatementElseBranch* value_);
        
        stConstOptRef<stAnIfStatementElseIfBranch> AsIfStatementElseIfBranchConst() const;
        stOptRef<stAnIfStatementElseIfBranch> AsIfStatementElseIfBranch();
        void StoreIfStatementElseIfBranch(stAnIfStatementElseIfBranch* value_);
        
        stConstOptRef<stAnPpIfBlock> AsPpIfBlockConst() const;
        stOptRef<stAnPpIfBlock> AsPpIfBlock();
        void StorePpIfBlock(stAnPpIfBlock* value_);
        
        stConstOptRef<stAnPpIfBlockElseBranch> AsPpIfBlockElseBranchConst() const;
        stOptRef<stAnPpIfBlockElseBranch> AsPpIfBlockElseBranch();
        void StorePpIfBlockElseBranch(stAnPpIfBlockElseBranch* value_);
        
        stConstOptRef<stAnPpIfBlockElseIfBranch> AsPpIfBlockElseIfBranchConst() const;
        stOptRef<stAnPpIfBlockElseIfBranch> AsPpIfBlockElseIfBranch();
        void StorePpIfBlockElseIfBranch(stAnPpIfBlockElseIfBranch* value_);
        
        stConstOptRef<stAnPpRegionBlock> AsPpRegionBlockConst() const;
        stOptRef<stAnPpRegionBlock> AsPpRegionBlock();
        void StorePpRegionBlock(stAnPpRegionBlock* value_);
        
        stConstOptRef<stAnProcedureBlock> AsProcedureBlockConst() const;
        stOptRef<stAnProcedureBlock> AsProcedureBlock();
        void StoreProcedureBlock(stAnProcedureBlock* value_);
        
        stConstOptRef<stAnTryStatement> AsTryStatementConst() const;
        stOptRef<stAnTryStatement> AsTryStatement();
        void StoreTryStatement(stAnTryStatement* value_);
        
        stConstOptRef<stAnWhileLoop> AsWhileLoopConst() const;
        stOptRef<stAnWhileLoop> AsWhileLoop();
        void StoreWhileLoop(stAnWhileLoop* value_);
        
        
        void Reset();
    
    private:
        stAstNode::Type type = stAstNode::Type::none;
        std::variant<
            std::monostate,
            stAst*,
            stAnForEachLoop*,
            stAnForToLoop*,
            stAnFunctionBlock*,
            stAnIfStatement*,
            stAnIfStatementElseBranch*,
            stAnIfStatementElseIfBranch*,
            stAnPpIfBlock*,
            stAnPpIfBlockElseBranch*,
            stAnPpIfBlockElseIfBranch*,
            stAnPpRegionBlock*,
            stAnProcedureBlock*,
            stAnTryStatement*,
            stAnWhileLoop*> value = std::monostate();
    };
    
    
    explicit stAnBlock();
    ~stAnBlock() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    const Parent& GetParentConst() const { return parent; }
    Parent& GetParent() { return parent; }
    void SetParent(Parent& parent_) { parent = parent_; }
    
    stConstOptRefVector<stAnBlockElement> GetBlockElementsConst() const { return blockElements; }
    stOptRefVector<stAnBlockElement> GetBlockElements() { return blockElements; }
    void SetBlockElements(stPoolUniquePtrVector<stAnBlockElement>&& blockElements_) {
        blockElements = std::move(blockElements_); }

private:
    Parent parent;
    stPoolUniquePtrVector<stAnBlockElement> blockElements;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_BLOCK_H
