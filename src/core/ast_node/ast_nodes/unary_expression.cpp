#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "expression.h"
#include "unary_expression.h"


stConstOptRef<stToken> stAnUnaryExpression::Operation::AsUnaryPlusConst() const {
    if (type != Type::unaryPlus) {
        return std::nullopt;
    }
    
    return token;
}


stOptRef<stToken> stAnUnaryExpression::Operation::AsUnaryPlus() {
    if (type != Type::unaryPlus) {
        return std::nullopt;
    }
    
    return token;
}


void stAnUnaryExpression::Operation::StoreUnaryPlus(const stToken& token_) {
    if (token_.type != stTokenType::plus) {
        Reset();
        return;
    }
    
    type = Type::unaryPlus;
    token = token_;
}


stConstOptRef<stToken> stAnUnaryExpression::Operation::AsUnaryMinusConst() const {
    if (type != Type::unaryMinus) {
        return std::nullopt;
    }
    
    return token;
}


stOptRef<stToken> stAnUnaryExpression::Operation::AsUnaryMinus() {
    if (type != Type::unaryMinus) {
        return std::nullopt;
    }
    
    return token;
}


void stAnUnaryExpression::Operation::StoreUnaryMinus(const stToken& token_) {
    if (token_.type != stTokenType::minus) {
        Reset();
        return;
    }
    
    type = Type::unaryMinus;
    token = token_;
}


void stAnUnaryExpression::Operation::Reset() {
    type = Type::none;
    token = stToken();
}


stAnUnaryExpression::stAnUnaryExpression() {
    type = Type::unaryExpression;
}


void stAnUnaryExpression::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (expression) {
        expression->AcceptConst(visitor);
    }
    
    visitor.VisitUnaryExpression(*this);
}


void stAnUnaryExpression::Accept(stAstNodeVisitor& visitor) {
    if (expression) {
        expression->Accept(visitor);
    }
    
    visitor.VisitUnaryExpression(*this);
}
