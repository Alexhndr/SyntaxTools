#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "block.h"
#include "if_statement_else_branch.h"


stAnIfStatementElseBranch::stAnIfStatementElseBranch() {
    type = Type::ifStatementElseBranch;
}


void stAnIfStatementElseBranch::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (block) {
        block->AcceptConst(visitor);
    }
    
    visitor.VisitIfStatementElseBranch(*this);
}


void stAnIfStatementElseBranch::Accept(stAstNodeVisitor& visitor) {
    if (block) {
        block->Accept(visitor);
    }
    
    visitor.VisitIfStatementElseBranch(*this);
}
