#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"

#include "new_expression.h"
#include "new_expression_a.h"
#include "new_expression_b.h"


stConstOptRef<stAnNewExpressionA> stAnNewExpression::Value::AsNewExpressionAConst() const {
    if (type != Type::a) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stAnNewExpressionA> stAnNewExpression::Value::AsNewExpressionA() {
    if (type != Type::a) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnNewExpression::Value::StoreNewExpressionA(stPoolUniquePtr<stAnNewExpressionA> value_) {
    type = Type::a;
    value = std::move(value_);
}


stConstOptRef<stAnNewExpressionB> stAnNewExpression::Value::AsNewExpressionBConst() const {
    if (type != Type::b) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stAnNewExpressionB> stAnNewExpression::Value::AsNewExpressionB() {
    if (type != Type::b) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnNewExpression::Value::StoreNewExpressionB(stPoolUniquePtr<stAnNewExpressionB> value_) {
    type = Type::b;
    value = std::move(value_);
}


void stAnNewExpression::Value::Reset() {
    type = Type::none;
    value = std::monostate();
}


stAnNewExpression::stAnNewExpression() {
    type = Type::newExpression;
}


void stAnNewExpression::AcceptConst(stConstAstNodeVisitor& visitor) const {
    switch (value.GetType()) {
    case Value::Type::a:
        if (!value.AsNewExpressionAConst().HasRef()) {
            break;
        }
        
        value.AsNewExpressionAConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::b:
        if (!value.AsNewExpressionBConst().HasRef()) {
            break;
        }
        
        value.AsNewExpressionBConst().Ref().AcceptConst(visitor);
        break;
    
    default:
        break;
    }
    
    visitor.VisitNewExpression(*this);
}


void stAnNewExpression::Accept(stAstNodeVisitor& visitor) {
    switch (value.GetType()) {
    case Value::Type::a:
        if (!value.AsNewExpressionA().HasRef()) {
            break;
        }
        
        value.AsNewExpressionA().Ref().Accept(visitor);
        break;
    
    case Value::Type::b:
        if (!value.AsNewExpressionB().HasRef()) {
            break;
        }
        
        value.AsNewExpressionB().Ref().Accept(visitor);
        break;
    
    default:
        break;
    }
    
    visitor.VisitNewExpression(*this);
}
