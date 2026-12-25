#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "await_statement.h"
#include "expression.h"


stAnAwaitStatement::stAnAwaitStatement() {
    type = Type::awaitStatement;
}


void stAnAwaitStatement::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (expression) {
        expression->AcceptConst(visitor);
    }
    
    visitor.VisitAwaitStatement(*this);
}


void stAnAwaitStatement::Accept(stAstNodeVisitor& visitor) {
    if (expression) {
        expression->Accept(visitor);
    }
    
    visitor.VisitAwaitStatement(*this);
}
