#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"

#include "annotation.h"
#include "block.h"
#include "parameter_list_fragment.h"
#include "procedure_block.h"


stAnProcedureBlock::stAnProcedureBlock() {
    type = Type::procedureBlock;
}


void stAnProcedureBlock::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (annotation) {
        annotation->AcceptConst(visitor);
    }
    
    if (parameterListFragment) {
        parameterListFragment->AcceptConst(visitor);
    }
    
    if (block) {
        block->AcceptConst(visitor);
    }
    
    visitor.VisitProcedureBlock(*this);
}


void stAnProcedureBlock::Accept(stAstNodeVisitor& visitor) {
    if (annotation) {
        annotation->Accept(visitor);
    }
    
    if (parameterListFragment) {
        parameterListFragment->Accept(visitor);
    }
    
    if (block) {
        block->Accept(visitor);
    }
    
    visitor.VisitProcedureBlock(*this);
}
