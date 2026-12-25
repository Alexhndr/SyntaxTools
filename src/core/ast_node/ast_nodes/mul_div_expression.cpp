#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "expression.h"
#include "mul_div_expression.h"


stConstOptRef<stToken> stAnMulDivExpression::Operation::AsMultiplicationConst() const {
    if (type != Type::multiplication) {
        return std::nullopt;
    }
    
    return token;
}


stOptRef<stToken> stAnMulDivExpression::Operation::AsMultiplication() {
    if (type != Type::multiplication) {
        return std::nullopt;
    }
    
    return token;
}


void stAnMulDivExpression::Operation::StoreMultiplication(const stToken& token_) {
    if (token_.type != stTokenType::asterisk) {
        Reset();
        return;
    }
    
    type = Type::multiplication;
    token = token_;
}


stConstOptRef<stToken> stAnMulDivExpression::Operation::AsDivisionConst() const {
    if (type != Type::division) {
        return std::nullopt;
    }
    
    return token;
}


stOptRef<stToken> stAnMulDivExpression::Operation::AsDivision() {
    if (type != Type::division) {
        return std::nullopt;
    }
    
    return token;
}


void stAnMulDivExpression::Operation::StoreDivision(const stToken& token_) {
    if (token_.type != stTokenType::solidus) {
        Reset();
        return;
    }
    
    type = Type::division;
    token = token_;
}


stConstOptRef<stToken> stAnMulDivExpression::Operation::AsModuloDivisionConst() const {
    if (type != Type::moduloDivision) {
        return std::nullopt;
    }
    
    return token;
}


stOptRef<stToken> stAnMulDivExpression::Operation::AsModuloDivision() {
    if (type != Type::moduloDivision) {
        return std::nullopt;
    }
    
    return token;
}


void stAnMulDivExpression::Operation::StoreModuloDivision(const stToken& token_) {
    if (token_.type != stTokenType::percent) {
        Reset();
        return;
    }
    
    type = Type::moduloDivision;
    token = token_;
}


void stAnMulDivExpression::Operation::Reset() {
    type = Type::none;
    token = stToken();
}


stAnMulDivExpression::stAnMulDivExpression() {
    type = Type::mulDivExpression;
}


void stAnMulDivExpression::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (leftExpression) {
        leftExpression->AcceptConst(visitor);
    }
    
    if (rightExpression) {
        rightExpression->AcceptConst(visitor);
    }
    
    visitor.VisitMulDivExpression(*this);
}


void stAnMulDivExpression::Accept(stAstNodeVisitor& visitor) {
    if (leftExpression) {
        leftExpression->Accept(visitor);
    }
    
    if (rightExpression) {
        rightExpression->Accept(visitor);
    }
    
    visitor.VisitMulDivExpression(*this);
}
