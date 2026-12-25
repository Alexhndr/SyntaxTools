#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"

#include "call_expression.h"
#include "member_access_expression.h"
#include "subscript_expression.h"
#include "subscript_fragment.h"


stConstOptRef<stAnExpression> stAnSubscriptExpression::Parent::AsExpressionConst() const {
    if (type != stAstNode::Type::expression) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stAnExpression> stAnSubscriptExpression::Parent::AsExpression() {
    if (type != stAstNode::Type::expression) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnSubscriptExpression::Parent::StoreExpression(stAnExpression* value_) {
    type = stAstNode::Type::expression;
    value = value_;
}


stConstOptRef<stAnMemberAccessExpression> stAnSubscriptExpression::Parent::AsMemberAccessExpressionConst() const {
    if (type != stAstNode::Type::memberAccessExpression) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stAnMemberAccessExpression> stAnSubscriptExpression::Parent::AsMemberAccessExpression() {
    if (type != stAstNode::Type::memberAccessExpression) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnSubscriptExpression::Parent::StoreMemberAccessExpression(stAnMemberAccessExpression* value_) {
    type = stAstNode::Type::memberAccessExpression;
    value = value_;
}


stConstOptRef<stAnSettingStatement> stAnSubscriptExpression::Parent::AsSettingStatementConst() const {
    if (type != stAstNode::Type::settingStatement) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


stOptRef<stAnSettingStatement> stAnSubscriptExpression::Parent::AsSettingStatement() {
    if (type != stAstNode::Type::settingStatement) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


void stAnSubscriptExpression::Parent::StoreSettingStatement(stAnSettingStatement* value_) {
    type = stAstNode::Type::settingStatement;
    value = value_;
}


stConstOptRef<stAnSubscriptExpression> stAnSubscriptExpression::Parent::AsSubscriptExpressionConst() const {
    if (type != stAstNode::Type::subscriptExpression) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


stOptRef<stAnSubscriptExpression> stAnSubscriptExpression::Parent::AsSubscriptExpression() {
    if (type != stAstNode::Type::subscriptExpression) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


void stAnSubscriptExpression::Parent::StoreSubscriptExpression(stAnSubscriptExpression* value_) {
    type = stAstNode::Type::subscriptExpression;
    value = value_;
}


void stAnSubscriptExpression::Parent::Reset() {
    type = stAstNode::Type::none;
    value = std::monostate();
}


stConstOptRef<stAnCallExpression> stAnSubscriptExpression::Operand::AsCallExpressionConst() const {
    if (type != Type::callExpression) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stAnCallExpression> stAnSubscriptExpression::Operand::AsCallExpression() {
    if (type != Type::callExpression) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnSubscriptExpression::Operand::StoreCallExpression(stPoolUniquePtr<stAnCallExpression> value_) {
    type = Type::callExpression;
    value = std::move(value_);
}


stConstOptRef<stToken> stAnSubscriptExpression::Operand::AsIdentifierConst() const {
    if (type != Type::identifier) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stToken> stAnSubscriptExpression::Operand::AsIdentifier() {
    if (type != Type::identifier) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnSubscriptExpression::Operand::StoreIdentifier(const stToken& value_) {
    if (value_.type != stTokenType::identifier) {
        Reset();
        return;
    }
    
    type = Type::identifier;
    value = value_;
}


stConstOptRef<stAnMemberAccessExpression> stAnSubscriptExpression::Operand::AsMemberAccessExpressionConst() const {
    if (type != Type::memberAccessExpression) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


stOptRef<stAnMemberAccessExpression> stAnSubscriptExpression::Operand::AsMemberAccessExpression() {
    if (type != Type::memberAccessExpression) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


void stAnSubscriptExpression::Operand::StoreMemberAccessExpression(stPoolUniquePtr<stAnMemberAccessExpression> value_) {
    type = Type::memberAccessExpression;
    value = std::move(value_);
}


stConstOptRef<stAnSubscriptExpression> stAnSubscriptExpression::Operand::AsSubscriptExpressionConst() const {
    if (type != Type::subscriptExpression) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


stOptRef<stAnSubscriptExpression> stAnSubscriptExpression::Operand::AsSubscriptExpression() {
    if (type != Type::subscriptExpression) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


void stAnSubscriptExpression::Operand::StoreSubscriptExpression(stPoolUniquePtr<stAnSubscriptExpression> value_) {
    type = Type::subscriptExpression;
    value = std::move(value_);
}


void stAnSubscriptExpression::Operand::Reset() {
    type = Type::none;
    value = std::monostate();
}


stAnSubscriptExpression::stAnSubscriptExpression() {
    type = Type::subscriptExpression;
}


void stAnSubscriptExpression::AcceptConst(stConstAstNodeVisitor& visitor) const {
    switch (operand.GetType()) {
    case Operand::Type::callExpression:
        if (!operand.AsCallExpressionConst().HasRef()) {
            break;
        }
        
        operand.AsCallExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    case Operand::Type::memberAccessExpression:
        if (!operand.AsMemberAccessExpressionConst().HasRef()) {
            break;
        }
        
        operand.AsMemberAccessExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    case Operand::Type::subscriptExpression:
        if (!operand.AsSubscriptExpressionConst().HasRef()) {
            break;
        }
        
        operand.AsSubscriptExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    default:
        break;
    }
    
    if (subscriptFragment) {
        subscriptFragment->AcceptConst(visitor);
    }
    
    visitor.VisitSubscriptExpression(*this);
}


void stAnSubscriptExpression::Accept(stAstNodeVisitor& visitor) {
    switch (operand.GetType()) {
    case Operand::Type::callExpression:
        if (!operand.AsCallExpression().HasRef()) {
            break;
        }
        
        operand.AsCallExpression().Ref().Accept(visitor);
        break;
    
    case Operand::Type::memberAccessExpression:
        if (!operand.AsMemberAccessExpression().HasRef()) {
            break;
        }
        
        operand.AsMemberAccessExpression().Ref().Accept(visitor);
        break;
    
    case Operand::Type::subscriptExpression:
        if (!operand.AsSubscriptExpression().HasRef()) {
            break;
        }
        
        operand.AsSubscriptExpression().Ref().Accept(visitor);
        break;
    
    default:
        break;
    }
    
    if (subscriptFragment) {
        subscriptFragment->Accept(visitor);
    }
    
    visitor.VisitSubscriptExpression(*this);
}
