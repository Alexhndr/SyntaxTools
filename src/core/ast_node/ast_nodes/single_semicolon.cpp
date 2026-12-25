#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "single_semicolon.h"


stAnSingleSemicolon::stAnSingleSemicolon() {
    type = Type::singleSemicolon;
}


void stAnSingleSemicolon::AcceptConst(stConstAstNodeVisitor& visitor) const {
    visitor.VisitSingleSemicolon(*this);
}


void stAnSingleSemicolon::Accept(stAstNodeVisitor& visitor) {
    visitor.VisitSingleSemicolon(*this);
}
