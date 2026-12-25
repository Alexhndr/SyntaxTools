#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"

#include "block.h"
#include "expression.h"
#include "for_each_loop.h"


stAnForEachLoop::stAnForEachLoop() {
    type = Type::forEachLoop;
}


void stAnForEachLoop::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (expression) {
        expression->AcceptConst(visitor);
    }
    
    if (block) {
        block->AcceptConst(visitor);
    }
    
    visitor.VisitForEachLoop(*this);
}


void stAnForEachLoop::Accept(stAstNodeVisitor& visitor) {
    if (expression) {
        expression->Accept(visitor);
    }
    
    if (block) {
        block->Accept(visitor);
    }
    
    visitor.VisitForEachLoop(*this);
}
