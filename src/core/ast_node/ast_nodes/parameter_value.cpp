#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "parameter_value.h"
#include "value.h"


stAnParameterValue::stAnParameterValue() {
    type = Type::parameterValue;
}


void stAnParameterValue::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (value) {
        value->AcceptConst(visitor);
    }
    
    visitor.VisitParameterValue(*this);
}


void stAnParameterValue::Accept(stAstNodeVisitor& visitor) {
    if (value) {
        value->Accept(visitor);
    }
    
    visitor.VisitParameterValue(*this);
}
