#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "call_expression.h"
#include "call_statement.h"


stAnCallStatement::stAnCallStatement() {
    type = Type::callStatement;
}


void stAnCallStatement::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (callExpression) {
        callExpression->AcceptConst(visitor);
    }
    
    visitor.VisitCallStatement(*this);
}


void stAnCallStatement::Accept(stAstNodeVisitor& visitor) {
    if (callExpression) {
        callExpression->Accept(visitor);
    }
    
    visitor.VisitCallStatement(*this);
}
