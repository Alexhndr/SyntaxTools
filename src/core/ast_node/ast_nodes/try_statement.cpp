#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "block.h"
#include "try_statement.h"


stAnTryStatement::stAnTryStatement() {
    type = Type::tryStatement;
}


void stAnTryStatement::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (blockTry) {
        blockTry->AcceptConst(visitor);
    }
    
    if (blockExcept) {
        blockExcept->AcceptConst(visitor);
    }
    
    visitor.VisitTryStatement(*this);
}


void stAnTryStatement::Accept(stAstNodeVisitor& visitor) {
    if (blockTry) {
        blockTry->Accept(visitor);
    }
    
    if (blockExcept) {
        blockExcept->Accept(visitor);
    }
    
    visitor.VisitTryStatement(*this);
}
