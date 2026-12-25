#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"

#include "block.h"
#include "expression.h"
#include "while_loop.h"


stAnWhileLoop::stAnWhileLoop() {
    type = Type::whileLoop;
}


void stAnWhileLoop::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (expression) {
        expression->AcceptConst(visitor);
    }
    
    if (block) {
        block->AcceptConst(visitor);
    }
    
    visitor.VisitWhileLoop(*this);
}


void stAnWhileLoop::Accept(stAstNodeVisitor& visitor) {
    if (expression) {
        expression->Accept(visitor);
    }
    
    if (block) {
        block->Accept(visitor);
    }
    
    visitor.VisitWhileLoop(*this);
}
