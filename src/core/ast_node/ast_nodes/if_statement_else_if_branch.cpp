#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"

#include "block.h"
#include "expression.h"
#include "if_statement_else_if_branch.h"


stAnIfStatementElseIfBranch::stAnIfStatementElseIfBranch() {
    type = Type::ifStatementElseIfBranch;
}


void stAnIfStatementElseIfBranch::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (expression) {
        expression->AcceptConst(visitor);
    }
    
    if (block) {
        block->AcceptConst(visitor);
    }
    
    visitor.VisitIfStatementElseIfBranch(*this);
}


void stAnIfStatementElseIfBranch::Accept(stAstNodeVisitor& visitor) {
    if (expression) {
        expression->Accept(visitor);
    }
    
    if (block) {
        block->Accept(visitor);
    }
    
    visitor.VisitIfStatementElseIfBranch(*this);
}
