#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "block.h"
#include "pp_region_block.h"


stAnPpRegionBlock::stAnPpRegionBlock() {
    type = Type::ppRegionBlock;
}


void stAnPpRegionBlock::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (block) {
        block->AcceptConst(visitor);
    }
    
    visitor.VisitPpRegionBlock(*this);
}


void stAnPpRegionBlock::Accept(stAstNodeVisitor& visitor) {
    if (block) {
        block->Accept(visitor);
    }
    
    visitor.VisitPpRegionBlock(*this);
}
