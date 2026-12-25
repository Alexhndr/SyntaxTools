#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "expression.h"
#include "raise_statement.h"


stAnRaiseStatement::stAnRaiseStatement() {
    type = Type::raiseStatement;
}


void stAnRaiseStatement::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (expression) {
        expression->AcceptConst(visitor);
    }
    
    visitor.VisitRaiseStatement(*this);
}


void stAnRaiseStatement::Accept(stAstNodeVisitor& visitor) {
    if (expression) {
        expression->Accept(visitor);
    }
    
    visitor.VisitRaiseStatement(*this);
}
