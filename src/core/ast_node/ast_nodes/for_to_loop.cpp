#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"

#include "block.h"
#include "expression.h"
#include "for_to_loop.h"


stAnForToLoop::stAnForToLoop() {
    type = Type::forToLoop;
}


void stAnForToLoop::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (expressionA) {
        expressionA->AcceptConst(visitor);
    }
    
    if (expressionB) {
        expressionB->AcceptConst(visitor);
    }
    
    if (block) {
        block->AcceptConst(visitor);
    }
    
    visitor.VisitForToLoop(*this);
}


void stAnForToLoop::Accept(stAstNodeVisitor& visitor) {
    if (expressionA) {
        expressionA->Accept(visitor);
    }
    
    if (expressionB) {
        expressionB->Accept(visitor);
    }
    
    if (block) {
        block->Accept(visitor);
    }
    
    visitor.VisitForToLoop(*this);
}
