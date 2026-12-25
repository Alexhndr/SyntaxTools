#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "goto_statement.h"


stAnGotoStatement::stAnGotoStatement() {
    type = Type::gotoStatement;
}


void stAnGotoStatement::AcceptConst(stConstAstNodeVisitor& visitor) const {
    visitor.VisitGotoStatement(*this);
}


void stAnGotoStatement::Accept(stAstNodeVisitor& visitor) {
    visitor.VisitGotoStatement(*this);
}
