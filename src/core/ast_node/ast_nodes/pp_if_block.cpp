#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"

#include "block.h"
#include "pp_expression.h"
#include "pp_if_block.h"
#include "pp_if_block_else_branch.h"
#include "pp_if_block_else_if_branch.h"


stAnPpIfBlock::stAnPpIfBlock() {
    type = Type::ppIfBlock;
}


void stAnPpIfBlock::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (ppExpression) {
        ppExpression->AcceptConst(visitor);
    }
    
    if (block) {
        block->AcceptConst(visitor);
    }
    
    for (const stPoolUniquePtr<stAnPpIfBlockElseIfBranch>& elseIfBranch : elseIfBranches) {
        if (!elseIfBranch) {
            continue;
        }
        
        elseIfBranch->AcceptConst(visitor);
    }
    
    if (elseBranch) {
        elseBranch->AcceptConst(visitor);
    }
    
    visitor.VisitPpIfBlock(*this);
}


void stAnPpIfBlock::Accept(stAstNodeVisitor& visitor) {
    if (ppExpression) {
        ppExpression->Accept(visitor);
    }
    
    if (block) {
        block->Accept(visitor);
    }
    
    for (stPoolUniquePtr<stAnPpIfBlockElseIfBranch>& elseIfBranch : elseIfBranches) {
        if (!elseIfBranch) {
            continue;
        }
        
        elseIfBranch->Accept(visitor);
    }
    
    if (elseBranch) {
        elseBranch->Accept(visitor);
    }
    
    visitor.VisitPpIfBlock(*this);
}
