#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"

#include "annotation.h"
#include "block.h"
#include "function_block.h"
#include "parameter_list_fragment.h"


stAnFunctionBlock::stAnFunctionBlock() {
    type = Type::functionBlock;
}


void stAnFunctionBlock::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (annotation) {
        annotation->AcceptConst(visitor);
    }
    
    if (parameterListFragment) {
        parameterListFragment->AcceptConst(visitor);
    }
    
    if (block) {
        block->AcceptConst(visitor);
    }
    
    visitor.VisitFunctionBlock(*this);
}


void stAnFunctionBlock::Accept(stAstNodeVisitor& visitor) {
    if (annotation) {
        annotation->Accept(visitor);
    }
    
    if (parameterListFragment) {
        parameterListFragment->Accept(visitor);
    }
    
    if (block) {
        block->Accept(visitor);
    }
    
    visitor.VisitFunctionBlock(*this);
}
