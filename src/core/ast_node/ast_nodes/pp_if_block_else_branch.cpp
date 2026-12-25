#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "block.h"
#include "pp_if_block_else_branch.h"


stAnPpIfBlockElseBranch::stAnPpIfBlockElseBranch() {
    type = Type::ppIfBlockElseBranch;
}


void stAnPpIfBlockElseBranch::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (block) {
        block->AcceptConst(visitor);
    }
    
    visitor.VisitPpIfBlockElseBranch(*this);
}


void stAnPpIfBlockElseBranch::Accept(stAstNodeVisitor& visitor) {
    if (block) {
        block->Accept(visitor);
    }
    
    visitor.VisitPpIfBlockElseBranch(*this);
}
