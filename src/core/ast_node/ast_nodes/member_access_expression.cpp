#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"

#include "call_expression.h"
#include "member_access_expression.h"
#include "subscript_expression.h"


stConstOptRef<stAnAddHandlerStatement> stAnMemberAccessExpression::Parent::AsAddHandlerStatementConst() const {
    if (type != stAstNode::Type::addHandlerStatement) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stAnAddHandlerStatement> stAnMemberAccessExpression::Parent::AsAddHandlerStatement() {
    if (type != stAstNode::Type::addHandlerStatement) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnMemberAccessExpression::Parent::StoreAddHandlerStatement(stAnAddHandlerStatement* value_) {
    type = stAstNode::Type::addHandlerStatement;
    value = value_;
}


stConstOptRef<stAnCallExpression> stAnMemberAccessExpression::Parent::AsCallExpressionConst() const {
    if (type != stAstNode::Type::callExpression) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stAnCallExpression> stAnMemberAccessExpression::Parent::AsCallExpression() {
    if (type != stAstNode::Type::callExpression) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnMemberAccessExpression::Parent::StoreCallExpression(stAnCallExpression* value_) {
    type = stAstNode::Type::callExpression;
    value = value_;
}


stConstOptRef<stAnExpression> stAnMemberAccessExpression::Parent::AsExpressionConst() const {
    if (type != stAstNode::Type::expression) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


stOptRef<stAnExpression> stAnMemberAccessExpression::Parent::AsExpression() {
    if (type != stAstNode::Type::expression) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


void stAnMemberAccessExpression::Parent::StoreExpression(stAnExpression* value_) {
    type = stAstNode::Type::expression;
    value = value_;
}


stConstOptRef<stAnMemberAccessExpression> stAnMemberAccessExpression::Parent::AsMemberAccessExpressionConst() const {
    if (type != stAstNode::Type::memberAccessExpression) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


stOptRef<stAnMemberAccessExpression> stAnMemberAccessExpression::Parent::AsMemberAccessExpression() {
    if (type != stAstNode::Type::memberAccessExpression) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


void stAnMemberAccessExpression::Parent::StoreMemberAccessExpression(stAnMemberAccessExpression* value_) {
    type = stAstNode::Type::memberAccessExpression;
    value = value_;
}


stConstOptRef<stAnRemoveHandlerStatement> stAnMemberAccessExpression::Parent::AsRemoveHandlerStatementConst() const {
    if (type != stAstNode::Type::removeHandlerStatement) {
        return std::nullopt;
    }
    
    return std::get<5>(value);
}


stOptRef<stAnRemoveHandlerStatement> stAnMemberAccessExpression::Parent::AsRemoveHandlerStatement() {
    if (type != stAstNode::Type::removeHandlerStatement) {
        return std::nullopt;
    }
    
    return std::get<5>(value);
}


void stAnMemberAccessExpression::Parent::StoreRemoveHandlerStatement(stAnRemoveHandlerStatement* value_) {
    type = stAstNode::Type::removeHandlerStatement;
    value = value_;
}


stConstOptRef<stAnSettingStatement> stAnMemberAccessExpression::Parent::AsSettingStatementConst() const {
    if (type != stAstNode::Type::settingStatement) {
        return std::nullopt;
    }
    
    return std::get<6>(value);
}


stOptRef<stAnSettingStatement> stAnMemberAccessExpression::Parent::AsSettingStatement() {
    if (type != stAstNode::Type::settingStatement) {
        return std::nullopt;
    }
    
    return std::get<6>(value);
}


void stAnMemberAccessExpression::Parent::StoreSettingStatement(stAnSettingStatement* value_) {
    type = stAstNode::Type::settingStatement;
    value = value_;
}


stConstOptRef<stAnSubscriptExpression> stAnMemberAccessExpression::Parent::AsSubscriptExpressionConst() const {
    if (type != stAstNode::Type::subscriptExpression) {
        return std::nullopt;
    }
    
    return std::get<7>(value);
}


stOptRef<stAnSubscriptExpression> stAnMemberAccessExpression::Parent::AsSubscriptExpression() {
    if (type != stAstNode::Type::subscriptExpression) {
        return std::nullopt;
    }
    
    return std::get<7>(value);
}


void stAnMemberAccessExpression::Parent::StoreSubscriptExpression(stAnSubscriptExpression* value_) {
    type = stAstNode::Type::subscriptExpression;
    value = value_;
}


void stAnMemberAccessExpression::Parent::Reset() {
    type = stAstNode::Type::none;
    value = std::monostate();
}


stConstOptRef<stAnCallExpression> stAnMemberAccessExpression::Operand::AsCallExpressionConst() const {
    if (type != Type::callExpression) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stAnCallExpression> stAnMemberAccessExpression::Operand::AsCallExpression() {
    if (type != Type::callExpression) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnMemberAccessExpression::Operand::StoreCallExpression(stPoolUniquePtr<stAnCallExpression> value_) {
    type = Type::callExpression;
    value = std::move(value_);
}


stConstOptRef<stToken> stAnMemberAccessExpression::Operand::AsIdentifierConst() const {
    if (type != Type::identifier) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stToken> stAnMemberAccessExpression::Operand::AsIdentifier() {
    if (type != Type::identifier) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnMemberAccessExpression::Operand::StoreIdentifier(const stToken& value_) {
    if (value_.type != stTokenType::identifier) {
        Reset();
        return;
    }
    
    type = Type::identifier;
    value = value_;
}


stConstOptRef<stAnMemberAccessExpression> stAnMemberAccessExpression::Operand::AsMemberAccessExpressionConst() const {
    if (type != Type::memberAccessExpression) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


stOptRef<stAnMemberAccessExpression> stAnMemberAccessExpression::Operand::AsMemberAccessExpression() {
    if (type != Type::memberAccessExpression) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


void stAnMemberAccessExpression::Operand::StoreMemberAccessExpression(stPoolUniquePtr<stAnMemberAccessExpression> value_) {
    type = Type::memberAccessExpression;
    value = std::move(value_);
}


stConstOptRef<stAnSubscriptExpression> stAnMemberAccessExpression::Operand::AsSubscriptExpressionConst() const {
    if (type != Type::subscriptExpression) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


stOptRef<stAnSubscriptExpression> stAnMemberAccessExpression::Operand::AsSubscriptExpression() {
    if (type != Type::subscriptExpression) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


void stAnMemberAccessExpression::Operand::StoreSubscriptExpression(stPoolUniquePtr<stAnSubscriptExpression> value_) {
    type = Type::subscriptExpression;
    value = std::move(value_);
}


void stAnMemberAccessExpression::Operand::Reset() {
    type = Type::none;
    value = std::monostate();
}


stAnMemberAccessExpression::stAnMemberAccessExpression() {
    type = Type::memberAccessExpression;
}


void stAnMemberAccessExpression::AcceptConst(stConstAstNodeVisitor& visitor) const {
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
    
    visitor.VisitMemberAccessExpression(*this);
}


void stAnMemberAccessExpression::Accept(stAstNodeVisitor& visitor) {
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
    
    visitor.VisitMemberAccessExpression(*this);
}
