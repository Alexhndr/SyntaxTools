#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "block.h"
#include "block_element.h"


stConstOptRef<stAst> stAnBlock::Parent::AsAstConst() const {
    if (type != stAstNode::Type::root) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stAst> stAnBlock::Parent::AsAst() {
    if (type != stAstNode::Type::root) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnBlock::Parent::StoreAst(stAst* value_) {
    type = stAstNode::Type::root;
    value = value_;
}


stConstOptRef<stAnForEachLoop> stAnBlock::Parent::AsForEachLoopConst() const {
    if (type != stAstNode::Type::forEachLoop) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stAnForEachLoop> stAnBlock::Parent::AsForEachLoop() {
    if (type != stAstNode::Type::forEachLoop) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnBlock::Parent::StoreForEachLoop(stAnForEachLoop* value_) {
    type = stAstNode::Type::forEachLoop;
    value = value_;
}


stConstOptRef<stAnForToLoop> stAnBlock::Parent::AsForToLoopConst() const {
    if (type != stAstNode::Type::forToLoop) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


stOptRef<stAnForToLoop> stAnBlock::Parent::AsForToLoop() {
    if (type != stAstNode::Type::forToLoop) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


void stAnBlock::Parent::StoreForToLoop(stAnForToLoop* value_) {
    type = stAstNode::Type::forToLoop;
    value = value_;
}


stConstOptRef<stAnFunctionBlock> stAnBlock::Parent::AsFunctionBlockConst() const {
    if (type != stAstNode::Type::functionBlock) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


stOptRef<stAnFunctionBlock> stAnBlock::Parent::AsFunctionBlock() {
    if (type != stAstNode::Type::functionBlock) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


void stAnBlock::Parent::StoreFunctionBlock(stAnFunctionBlock* value_) {
    type = stAstNode::Type::functionBlock;
    value = value_;
}


stConstOptRef<stAnIfStatement> stAnBlock::Parent::AsIfStatementConst() const {
    if (type != stAstNode::Type::ifStatement) {
        return std::nullopt;
    }
    
    return std::get<5>(value);
}


stOptRef<stAnIfStatement> stAnBlock::Parent::AsIfStatement() {
    if (type != stAstNode::Type::ifStatement) {
        return std::nullopt;
    }
    
    return std::get<5>(value);
}


void stAnBlock::Parent::StoreIfStatement(stAnIfStatement* value_) {
    type = stAstNode::Type::ifStatement;
    value = value_;
}


stConstOptRef<stAnIfStatementElseBranch> stAnBlock::Parent::AsIfStatementElseBranchConst() const {
    if (type != stAstNode::Type::ifStatementElseBranch) {
        return std::nullopt;
    }
    
    return std::get<6>(value);
}


stOptRef<stAnIfStatementElseBranch> stAnBlock::Parent::AsIfStatementElseBranch() {
    if (type != stAstNode::Type::ifStatementElseBranch) {
        return std::nullopt;
    }
    
    return std::get<6>(value);
}


void stAnBlock::Parent::StoreIfStatementElseBranch(stAnIfStatementElseBranch* value_) {
    type = stAstNode::Type::ifStatementElseBranch;
    value = value_;
}


stConstOptRef<stAnIfStatementElseIfBranch> stAnBlock::Parent::AsIfStatementElseIfBranchConst() const {
    if (type != stAstNode::Type::ifStatementElseIfBranch) {
        return std::nullopt;
    }
    
    return std::get<7>(value);
}


stOptRef<stAnIfStatementElseIfBranch> stAnBlock::Parent::AsIfStatementElseIfBranch() {
    if (type != stAstNode::Type::ifStatementElseIfBranch) {
        return std::nullopt;
    }
    
    return std::get<7>(value);
}


void stAnBlock::Parent::StoreIfStatementElseIfBranch(stAnIfStatementElseIfBranch* value_) {
    type = stAstNode::Type::ifStatementElseIfBranch;
    value = value_;
}


stConstOptRef<stAnPpIfBlock> stAnBlock::Parent::AsPpIfBlockConst() const {
    if (type != stAstNode::Type::ppIfBlock) {
        return std::nullopt;
    }
    
    return std::get<8>(value);
}


stOptRef<stAnPpIfBlock> stAnBlock::Parent::AsPpIfBlock() {
    if (type != stAstNode::Type::ppIfBlock) {
        return std::nullopt;
    }
    
    return std::get<8>(value);
}


void stAnBlock::Parent::StorePpIfBlock(stAnPpIfBlock* value_) {
    type = stAstNode::Type::ppIfBlock;
    value = value_;
}


stConstOptRef<stAnPpIfBlockElseBranch> stAnBlock::Parent::AsPpIfBlockElseBranchConst() const {
    if (type != stAstNode::Type::ppIfBlockElseBranch) {
        return std::nullopt;
    }
    
    return std::get<9>(value);
}


stOptRef<stAnPpIfBlockElseBranch> stAnBlock::Parent::AsPpIfBlockElseBranch() {
    if (type != stAstNode::Type::ppIfBlockElseBranch) {
        return std::nullopt;
    }
    
    return std::get<9>(value);
}


void stAnBlock::Parent::StorePpIfBlockElseBranch(stAnPpIfBlockElseBranch* value_) {
    type = stAstNode::Type::ppIfBlockElseBranch;
    value = value_;
}


stConstOptRef<stAnPpIfBlockElseIfBranch> stAnBlock::Parent::AsPpIfBlockElseIfBranchConst() const {
    if (type != stAstNode::Type::ppIfBlockElseIfBranch) {
        return std::nullopt;
    }
    
    return std::get<10>(value);
}


stOptRef<stAnPpIfBlockElseIfBranch> stAnBlock::Parent::AsPpIfBlockElseIfBranch() {
    if (type != stAstNode::Type::ppIfBlockElseIfBranch) {
        return std::nullopt;
    }
    
    return std::get<10>(value);
}


void stAnBlock::Parent::StorePpIfBlockElseIfBranch(stAnPpIfBlockElseIfBranch* value_) {
    type = stAstNode::Type::ppIfBlockElseIfBranch;
    value = value_;
}


stConstOptRef<stAnPpRegionBlock> stAnBlock::Parent::AsPpRegionBlockConst() const {
    if (type != stAstNode::Type::ppRegionBlock) {
        return std::nullopt;
    }
    
    return std::get<11>(value);
}


stOptRef<stAnPpRegionBlock> stAnBlock::Parent::AsPpRegionBlock() {
    if (type != stAstNode::Type::ppRegionBlock) {
        return std::nullopt;
    }
    
    return std::get<11>(value);
}


void stAnBlock::Parent::StorePpRegionBlock(stAnPpRegionBlock* value_) {
    type = stAstNode::Type::ppRegionBlock;
    value = value_;
}


stConstOptRef<stAnProcedureBlock> stAnBlock::Parent::AsProcedureBlockConst() const {
    if (type != stAstNode::Type::procedureBlock) {
        return std::nullopt;
    }
    
    return std::get<12>(value);
}


stOptRef<stAnProcedureBlock> stAnBlock::Parent::AsProcedureBlock() {
    if (type != stAstNode::Type::procedureBlock) {
        return std::nullopt;
    }
    
    return std::get<12>(value);
}


void stAnBlock::Parent::StoreProcedureBlock(stAnProcedureBlock* value_) {
    type = stAstNode::Type::procedureBlock;
    value = value_;
}


stConstOptRef<stAnTryStatement> stAnBlock::Parent::AsTryStatementConst() const {
    if (type != stAstNode::Type::tryStatement) {
        return std::nullopt;
    }
    
    return std::get<13>(value);
}


stOptRef<stAnTryStatement> stAnBlock::Parent::AsTryStatement() {
    if (type != stAstNode::Type::tryStatement) {
        return std::nullopt;
    }
    
    return std::get<13>(value);
}


void stAnBlock::Parent::StoreTryStatement(stAnTryStatement* value_) {
    type = stAstNode::Type::tryStatement;
    value = value_;
}


stConstOptRef<stAnWhileLoop> stAnBlock::Parent::AsWhileLoopConst() const {
    if (type != stAstNode::Type::whileLoop) {
        return std::nullopt;
    }
    
    return std::get<14>(value);
}


stOptRef<stAnWhileLoop> stAnBlock::Parent::AsWhileLoop() {
    if (type != stAstNode::Type::whileLoop) {
        return std::nullopt;
    }
    
    return std::get<14>(value);
}


void stAnBlock::Parent::StoreWhileLoop(stAnWhileLoop* value_) {
    type = stAstNode::Type::whileLoop;
    value = value_;
}


void stAnBlock::Parent::Reset() {
    type = stAstNode::Type::none;
    value = std::monostate();
}


stAnBlock::stAnBlock() {
    type = Type::block;
}


void stAnBlock::AcceptConst(stConstAstNodeVisitor& visitor) const {
    for (const stPoolUniquePtr<stAnBlockElement>& blockElement : blockElements) {
        if (!blockElement) {
            continue;
        }
        
        blockElement->AcceptConst(visitor);
    }
    
    visitor.VisitBlock(*this);
}


void stAnBlock::Accept(stAstNodeVisitor& visitor) {
    for (stPoolUniquePtr<stAnBlockElement>& blockElement : blockElements) {
        if (!blockElement) {
            continue;
        }
        
        blockElement->Accept(visitor);
    }
    
    visitor.VisitBlock(*this);
}
