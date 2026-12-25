#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "ast.h"
#include "block.h"


stAst::stAst() {
    type = Type::root;
}


void stAst::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (block) {
        block->AcceptConst(visitor);
    }
    
    visitor.VisitAst(*this);
}


void stAst::Accept(stAstNodeVisitor& visitor) {
    if (block) {
        block->Accept(visitor);
    }
    
    visitor.VisitAst(*this);
}


void stAst::Reset() {
    block = nullptr;
}
