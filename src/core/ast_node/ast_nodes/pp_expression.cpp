#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"

#include "pp_conjunction_expression.h"
#include "pp_disjunction_expression.h"
#include "pp_expression.h"
#include "pp_negation_expression.h"
#include "pp_parenthesis_expression.h"
#include "pp_value.h"


stConstOptRef<stAnPpConjunctionExpression> stAnPpExpression::Parent::AsPpConjunctionExpressionConst() const {
    if (type != stAstNode::Type::ppConjunctionExpression) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stAnPpConjunctionExpression> stAnPpExpression::Parent::AsPpConjunctionExpression() {
    if (type != stAstNode::Type::ppConjunctionExpression) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnPpExpression::Parent::StorePpConjunctionExpression(stAnPpConjunctionExpression* value_) {
    type = stAstNode::Type::ppConjunctionExpression;
    value = value_;
}


stConstOptRef<stAnPpDisjunctionExpression> stAnPpExpression::Parent::AsPpDisjunctionExpressionConst() const {
    if (type != stAstNode::Type::ppDisjunctionExpression) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stAnPpDisjunctionExpression> stAnPpExpression::Parent::AsPpDisjunctionExpression() {
    if (type != stAstNode::Type::ppDisjunctionExpression) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnPpExpression::Parent::StorePpDisjunctionExpression(stAnPpDisjunctionExpression* value_) {
    type = stAstNode::Type::ppDisjunctionExpression;
    value = value_;
}


stConstOptRef<stAnPpIfBlock> stAnPpExpression::Parent::AsPpIfBlockConst() const {
    if (type != stAstNode::Type::ppIfBlock) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


stOptRef<stAnPpIfBlock> stAnPpExpression::Parent::AsPpIfBlock() {
    if (type != stAstNode::Type::ppIfBlock) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


void stAnPpExpression::Parent::StorePpIfBlock(stAnPpIfBlock* value_) {
    type = stAstNode::Type::ppIfBlock;
    value = value_;
}


stConstOptRef<stAnPpIfBlockElseIfBranch> stAnPpExpression::Parent::AsPpIfBlockElseIfBranchConst() const {
    if (type != stAstNode::Type::ppIfBlockElseIfBranch) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


stOptRef<stAnPpIfBlockElseIfBranch> stAnPpExpression::Parent::AsPpIfBlockElseIfBranch() {
    if (type != stAstNode::Type::ppIfBlockElseIfBranch) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


void stAnPpExpression::Parent::StorePpIfBlockElseIfBranch(stAnPpIfBlockElseIfBranch* value_) {
    type = stAstNode::Type::ppIfBlockElseIfBranch;
    value = value_;
}


stConstOptRef<stAnPpNegationExpression> stAnPpExpression::Parent::AsPpNegationExpressionConst() const {
    if (type != stAstNode::Type::ppNegationExpression) {
        return std::nullopt;
    }
    
    return std::get<5>(value);
}


stOptRef<stAnPpNegationExpression> stAnPpExpression::Parent::AsPpNegationExpression() {
    if (type != stAstNode::Type::ppNegationExpression) {
        return std::nullopt;
    }
    
    return std::get<5>(value);
}


void stAnPpExpression::Parent::StorePpNegationExpression(stAnPpNegationExpression* value_) {
    type = stAstNode::Type::ppNegationExpression;
    value = value_;
}


stConstOptRef<stAnPpParenthesisExpression> stAnPpExpression::Parent::AsPpParenthesisExpressionConst() const {
    if (type != stAstNode::Type::ppParenthesisExpression) {
        return std::nullopt;
    }
    
    return std::get<6>(value);
}


stOptRef<stAnPpParenthesisExpression> stAnPpExpression::Parent::AsPpParenthesisExpression() {
    if (type != stAstNode::Type::ppParenthesisExpression) {
        return std::nullopt;
    }
    
    return std::get<6>(value);
}


void stAnPpExpression::Parent::StorePpParenthesisExpression(stAnPpParenthesisExpression* value_) {
    type = stAstNode::Type::ppParenthesisExpression;
    value = value_;
}


void stAnPpExpression::Parent::Reset() {
    type = stAstNode::Type::none;
    value = std::monostate();
}


stConstOptRef<stAnPpConjunctionExpression> stAnPpExpression::Value::AsPpConjunctionExpressionConst() const {
    if (type != Type::ppConjunctionExpression) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stAnPpConjunctionExpression> stAnPpExpression::Value::AsPpConjunctionExpression() {
    if (type != Type::ppConjunctionExpression) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnPpExpression::Value::StorePpConjunctionExpression(stPoolUniquePtr<stAnPpConjunctionExpression> value_) {
    type = Type::ppConjunctionExpression;
    value = std::move(value_);
}


stConstOptRef<stAnPpDisjunctionExpression> stAnPpExpression::Value::AsPpDisjunctionExpressionConst() const {
    if (type != Type::ppDisjunctionExpression) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stAnPpDisjunctionExpression> stAnPpExpression::Value::AsPpDisjunctionExpression() {
    if (type != Type::ppDisjunctionExpression) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnPpExpression::Value::StorePpDisjunctionExpression(stPoolUniquePtr<stAnPpDisjunctionExpression> value_) {
    type = Type::ppDisjunctionExpression;
    value = std::move(value_);
}


stConstOptRef<stAnPpNegationExpression> stAnPpExpression::Value::AsPpNegationExpressionConst() const {
    if (type != Type::ppNegationExpression) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


stOptRef<stAnPpNegationExpression> stAnPpExpression::Value::AsPpNegationExpression() {
    if (type != Type::ppNegationExpression) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


void stAnPpExpression::Value::StorePpNegationExpression(stPoolUniquePtr<stAnPpNegationExpression> value_) {
    type = Type::ppNegationExpression;
    value = std::move(value_);
}


stConstOptRef<stAnPpParenthesisExpression> stAnPpExpression::Value::AsPpParenthesisExpressionConst() const {
    if (type != Type::ppParenthesisExpression) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


stOptRef<stAnPpParenthesisExpression> stAnPpExpression::Value::AsPpParenthesisExpression() {
    if (type != Type::ppParenthesisExpression) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


void stAnPpExpression::Value::StorePpParenthesisExpression(stPoolUniquePtr<stAnPpParenthesisExpression> value_) {
    type = Type::ppParenthesisExpression;
    value = std::move(value_);
}


stConstOptRef<stAnPpValue> stAnPpExpression::Value::AsPpValueConst() const {
    if (type != Type::ppValue) {
        return std::nullopt;
    }
    
    return std::get<5>(value);
}


stOptRef<stAnPpValue> stAnPpExpression::Value::AsPpValue() {
    if (type != Type::ppValue) {
        return std::nullopt;
    }
    
    return std::get<5>(value);
}


void stAnPpExpression::Value::StorePpValue(stPoolUniquePtr<stAnPpValue> value_) {
    type = Type::ppValue;
    value = std::move(value_);
}


void stAnPpExpression::Value::Reset() {
    type = Type::none;
    value = std::monostate();
}


stAnPpExpression::stAnPpExpression() {
    type = Type::ppExpression;
}


void stAnPpExpression::AcceptConst(stConstAstNodeVisitor& visitor) const {
    switch (value.GetType()) {
    case Value::Type::ppConjunctionExpression:
        if (!value.AsPpConjunctionExpressionConst().HasRef()) {
            break;
        }
        
        value.AsPpConjunctionExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::ppDisjunctionExpression:
        if (!value.AsPpDisjunctionExpressionConst().HasRef()) {
            break;
        }
        
        value.AsPpDisjunctionExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::ppNegationExpression:
        if (!value.AsPpNegationExpressionConst().HasRef()) {
            break;
        }
        
        value.AsPpNegationExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::ppParenthesisExpression:
        if (!value.AsPpParenthesisExpressionConst().HasRef()) {
            break;
        }
        
        value.AsPpParenthesisExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::ppValue:
        if (!value.AsPpValueConst().HasRef()) {
            break;
        }
        
        value.AsPpValueConst().Ref().AcceptConst(visitor);
        break;
    }
    
    visitor.VisitPpExpression(*this);
}


void stAnPpExpression::Accept(stAstNodeVisitor& visitor) {
    switch (value.GetType()) {
    case Value::Type::ppConjunctionExpression:
        if (!value.AsPpConjunctionExpression().HasRef()) {
            break;
        }
        
        value.AsPpConjunctionExpression().Ref().Accept(visitor);
        break;
    
    case Value::Type::ppDisjunctionExpression:
        if (!value.AsPpDisjunctionExpression().HasRef()) {
            break;
        }
        
        value.AsPpDisjunctionExpression().Ref().Accept(visitor);
        break;
    
    case Value::Type::ppNegationExpression:
        if (!value.AsPpNegationExpression().HasRef()) {
            break;
        }
        
        value.AsPpNegationExpression().Ref().Accept(visitor);
        break;
    
    case Value::Type::ppParenthesisExpression:
        if (!value.AsPpParenthesisExpression().HasRef()) {
            break;
        }
        
        value.AsPpParenthesisExpression().Ref().Accept(visitor);
        break;
    
    case Value::Type::ppValue:
        if (!value.AsPpValue().HasRef()) {
            break;
        }
        
        value.AsPpValue().Ref().Accept(visitor);
        break;
    }
    
    visitor.VisitPpExpression(*this);
}
