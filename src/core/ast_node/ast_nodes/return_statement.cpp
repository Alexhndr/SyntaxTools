#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "expression.h"
#include "return_statement.h"


stAnReturnStatement::stAnReturnStatement() {
    type = Type::returnStatement;
}


void stAnReturnStatement::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (expression) {
        expression->AcceptConst(visitor);
    }
    
    visitor.VisitReturnStatement(*this);
}


void stAnReturnStatement::Accept(stAstNodeVisitor& visitor) {
    if (expression) {
        expression->Accept(visitor);
    }
    
    visitor.VisitReturnStatement(*this);
}
