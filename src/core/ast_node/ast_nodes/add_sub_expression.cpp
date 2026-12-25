#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "add_sub_expression.h"
#include "expression.h"


stConstOptRef<stToken> stAnAddSubExpression::Operation::AsAdditionConst() const {
    if (type != Type::addition) {
        return std::nullopt;
    }
    
    return token;
}


stOptRef<stToken> stAnAddSubExpression::Operation::AsAddition() {
    if (type != Type::addition) {
        return std::nullopt;
    }
    
    return token;
}


void stAnAddSubExpression::Operation::StoreAddition(const stToken& token_) {
    if (token_.type != stTokenType::plus) {
        Reset();
        return;
    }
    
    type = Type::addition;
    token = token_;
}


stConstOptRef<stToken> stAnAddSubExpression::Operation::AsSubtractionConst() const {
    if (type != Type::subtraction) {
        return std::nullopt;
    }
    
    return token;
}


stOptRef<stToken> stAnAddSubExpression::Operation::AsSubtraction() {
    if (type != Type::subtraction) {
        return std::nullopt;
    }
    
    return token;
}


void stAnAddSubExpression::Operation::StoreSubtraction(const stToken& token_) {
    if (token_.type != stTokenType::minus) {
        Reset();
        return;
    }
    
    type = Type::subtraction;
    token = token_;
}


void stAnAddSubExpression::Operation::Reset() {
    type = Type::none;
    token = stToken();
}


stAnAddSubExpression::stAnAddSubExpression() {
    type = Type::addSubExpression;
}


void stAnAddSubExpression::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (leftExpression) {
        leftExpression->AcceptConst(visitor);
    }
    
    if (rightExpression) {
        rightExpression->AcceptConst(visitor);
    }
    
    visitor.VisitAddSubExpression(*this);
}


void stAnAddSubExpression::Accept(stAstNodeVisitor& visitor) {
    if (leftExpression) {
        leftExpression->Accept(visitor);
    }
    
    if (rightExpression) {
        rightExpression->Accept(visitor);
    }
    
    visitor.VisitAddSubExpression(*this);
}
