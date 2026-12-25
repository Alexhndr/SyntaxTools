#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "break_statement.h"


stAnBreakStatement::stAnBreakStatement() {
    type = Type::breakStatement;
}


void stAnBreakStatement::AcceptConst(stConstAstNodeVisitor& visitor) const {
    visitor.VisitBreakStatement(*this);
}


void stAnBreakStatement::Accept(stAstNodeVisitor& visitor) {
    visitor.VisitBreakStatement(*this);
}
