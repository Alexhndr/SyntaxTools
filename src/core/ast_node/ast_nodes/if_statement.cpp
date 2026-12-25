#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"

#include "block.h"
#include "expression.h"
#include "if_statement.h"
#include "if_statement_else_branch.h"
#include "if_statement_else_if_branch.h"


stAnIfStatement::stAnIfStatement() {
    type = Type::ifStatement;
}


void stAnIfStatement::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (expression) {
        expression->AcceptConst(visitor);
    }
    
    if (block) {
        block->AcceptConst(visitor);
    }
    
    for (const stPoolUniquePtr<stAnIfStatementElseIfBranch>& elseIfBranch : elseIfBranches) {
        if (!elseIfBranch) {
            continue;
        }
        
        elseIfBranch->AcceptConst(visitor);
    }
    
    if (elseBranch) {
        elseBranch->AcceptConst(visitor);
    }
    
    visitor.VisitIfStatement(*this);
}


void stAnIfStatement::Accept(stAstNodeVisitor& visitor) {
    if (expression) {
        expression->Accept(visitor);
    }
    
    if (block) {
        block->Accept(visitor);
    }
    
    for (stPoolUniquePtr<stAnIfStatementElseIfBranch>& elseIfBranch : elseIfBranches) {
        if (!elseIfBranch) {
            continue;
        }
        
        elseIfBranch->Accept(visitor);
    }
    
    if (elseBranch) {
        elseBranch->Accept(visitor);
    }
    
    visitor.VisitIfStatement(*this);
}
