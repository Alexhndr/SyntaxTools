#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "execute_statement.h"
#include "expression.h"


stAnExecuteStatement::stAnExecuteStatement() {
    type = Type::executeStatement;
}


void stAnExecuteStatement::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (expression) {
        expression->AcceptConst(visitor);
    }
    
    visitor.VisitExecuteStatement(*this);
}


void stAnExecuteStatement::Accept(stAstNodeVisitor& visitor) {
    if (expression) {
        expression->Accept(visitor);
    }
    
    visitor.VisitExecuteStatement(*this);
}
