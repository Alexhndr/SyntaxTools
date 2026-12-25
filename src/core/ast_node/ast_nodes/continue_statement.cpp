#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "continue_statement.h"


stAnContinueStatement::stAnContinueStatement() {
    type = Type::continueStatement;
}


void stAnContinueStatement::AcceptConst(stConstAstNodeVisitor& visitor) const {
    visitor.VisitContinueStatement(*this);
}


void stAnContinueStatement::Accept(stAstNodeVisitor& visitor) {
    visitor.VisitContinueStatement(*this);
}
