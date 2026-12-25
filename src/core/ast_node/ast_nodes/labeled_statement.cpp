#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "labeled_statement.h"


stAnLabeledStatement::stAnLabeledStatement() {
    type = Type::labeledStatement;
}


void stAnLabeledStatement::AcceptConst(stConstAstNodeVisitor& visitor) const {
    visitor.VisitLabeledStatement(*this);
}


void stAnLabeledStatement::Accept(stAstNodeVisitor& visitor) {
    visitor.VisitLabeledStatement(*this);
}
