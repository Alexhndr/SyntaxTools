#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "comparison_expression.h"
#include "expression.h"


stConstOptRef<stToken> stAnComparisonExpression::Operation::AsEqualsConst() const {
    if (type != Type::equals) {
        return std::nullopt;
    }
    
    return token;
}


stOptRef<stToken> stAnComparisonExpression::Operation::AsEquals() {
    if (type != Type::equals) {
        return std::nullopt;
    }
    
    return token;
}


void stAnComparisonExpression::Operation::StoreEquals(const stToken& token_) {
    if (token_.type != stTokenType::equals) {
        Reset();
        return;
    }
    
    type = Type::equals;
    token = token_;
}


stConstOptRef<stToken> stAnComparisonExpression::Operation::AsNotEqualsConst() const {
    if (type != Type::notEquals) {
        return std::nullopt;
    }
    
    return token;
}


stOptRef<stToken> stAnComparisonExpression::Operation::AsNotEquals() {
    if (type != Type::notEquals) {
        return std::nullopt;
    }
    
    return token;
}


void stAnComparisonExpression::Operation::StoreNotEquals(const stToken& token_) {
    if (token_.type != stTokenType::notEquals) {
        Reset();
        return;
    }
    
    type = Type::notEquals;
    token = token_;
}


stConstOptRef<stToken> stAnComparisonExpression::Operation::AsLessConst() const {
    if (type != Type::less) {
        return std::nullopt;
    }
    
    return token;
}


stOptRef<stToken> stAnComparisonExpression::Operation::AsLess() {
    if (type != Type::less) {
        return std::nullopt;
    }
    
    return token;
}


void stAnComparisonExpression::Operation::StoreLess(const stToken& token_) {
    if (token_.type != stTokenType::less) {
        Reset();
        return;
    }
    
    type = Type::less;
    token = token_;
}


stConstOptRef<stToken> stAnComparisonExpression::Operation::AsLessOrEqualsConst() const {
    if (type != Type::lessOrEquals) {
        return std::nullopt;
    }
    
    return token;
}


stOptRef<stToken> stAnComparisonExpression::Operation::AsLessOrEquals() {
    if (type != Type::lessOrEquals) {
        return std::nullopt;
    }
    
    return token;
}


void stAnComparisonExpression::Operation::StoreLessOrEquals(const stToken& token_) {
    if (token_.type != stTokenType::lessOrEquals) {
        Reset();
        return;
    }
    
    type = Type::lessOrEquals;
    token = token_;
}


stConstOptRef<stToken> stAnComparisonExpression::Operation::AsGreaterConst() const {
    if (type != Type::greater) {
        return std::nullopt;
    }
    
    return token;
}


stOptRef<stToken> stAnComparisonExpression::Operation::AsGreater() {
    if (type != Type::greater) {
        return std::nullopt;
    }
    
    return token;
}


void stAnComparisonExpression::Operation::StoreGreater(const stToken& token_) {
    if (token_.type != stTokenType::greater) {
        Reset();
        return;
    }
    
    type = Type::greater;
    token = token_;
}


stConstOptRef<stToken> stAnComparisonExpression::Operation::AsGreaterOrEqualsConst() const {
    if (type != Type::greaterOrEquals) {
        return std::nullopt;
    }
    
    return token;
}


stOptRef<stToken> stAnComparisonExpression::Operation::AsGreaterOrEquals() {
    if (type != Type::greaterOrEquals) {
        return std::nullopt;
    }
    
    return token;
}


void stAnComparisonExpression::Operation::StoreGreaterOrEquals(const stToken& token_) {
    if (token_.type != stTokenType::greaterOrEquals) {
        Reset();
        return;
    }
    
    type = Type::greaterOrEquals;
    token = token_;
}


void stAnComparisonExpression::Operation::Reset() {
    type = Type::none;
    token = stToken();
}


stAnComparisonExpression::stAnComparisonExpression() {
    type = Type::comparisonExpression;
}


void stAnComparisonExpression::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (leftExpression) {
        leftExpression->AcceptConst(visitor);
    }
    
    if (rightExpression) {
        rightExpression->AcceptConst(visitor);
    }
    
    visitor.VisitComparisonExpression(*this);
}


void stAnComparisonExpression::Accept(stAstNodeVisitor& visitor) {
    if (leftExpression) {
        leftExpression->Accept(visitor);
    }
    
    if (rightExpression) {
        rightExpression->Accept(visitor);
    }
    
    visitor.VisitComparisonExpression(*this);
}
