#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"

#include "argument_list_fragment.h"
#include "call_expression.h"
#include "member_access_expression.h"


stConstOptRef<stAnCallStatement> stAnCallExpression::Parent::AsCallStatementConst() const {
    if (type != stAstNode::Type::callStatement) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stAnCallStatement> stAnCallExpression::Parent::AsCallStatement() {
    if (type != stAstNode::Type::callStatement) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnCallExpression::Parent::StoreCallStatement(stAnCallStatement* value_) {
    type = stAstNode::Type::callStatement;
    value = value_;
}


stConstOptRef<stAnExpression> stAnCallExpression::Parent::AsExpressionConst() const {
    if (type != stAstNode::Type::expression) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stAnExpression> stAnCallExpression::Parent::AsExpression() {
    if (type != stAstNode::Type::expression) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnCallExpression::Parent::StoreExpression(stAnExpression* value_) {
    type = stAstNode::Type::expression;
    value = value_;
}


stConstOptRef<stAnMemberAccessExpression> stAnCallExpression::Parent::AsMemberAccessExpressionConst() const {
    if (type != stAstNode::Type::memberAccessExpression) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


stOptRef<stAnMemberAccessExpression> stAnCallExpression::Parent::AsMemberAccessExpression() {
    if (type != stAstNode::Type::memberAccessExpression) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


void stAnCallExpression::Parent::StoreMemberAccessExpression(stAnMemberAccessExpression* value_) {
    type = stAstNode::Type::memberAccessExpression;
    value = value_;
}


stConstOptRef<stAnSettingStatement> stAnCallExpression::Parent::AsSettingStatementConst() const {
    if (type != stAstNode::Type::settingStatement) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


stOptRef<stAnSettingStatement> stAnCallExpression::Parent::AsSettingStatement() {
    if (type != stAstNode::Type::settingStatement) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


void stAnCallExpression::Parent::StoreSettingStatement(stAnSettingStatement* value_) {
    type = stAstNode::Type::settingStatement;
    value = value_;
}


stConstOptRef<stAnSubscriptExpression> stAnCallExpression::Parent::AsSubscriptExpressionConst() const {
    if (type != stAstNode::Type::subscriptExpression) {
        return std::nullopt;
    }
    
    return std::get<5>(value);
}


stOptRef<stAnSubscriptExpression> stAnCallExpression::Parent::AsSubscriptExpression() {
    if (type != stAstNode::Type::subscriptExpression) {
        return std::nullopt;
    }
    
    return std::get<5>(value);
}


void stAnCallExpression::Parent::StoreSubscriptExpression(stAnSubscriptExpression* value_) {
    type = stAstNode::Type::subscriptExpression;
    value = value_;
}


void stAnCallExpression::Parent::Reset() {
    type = stAstNode::Type::none;
    value = std::monostate();
}


stConstOptRef<stToken> stAnCallExpression::Operand::AsIdentifierConst() const {
    if (type != Type::identifier) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stToken> stAnCallExpression::Operand::AsIdentifier() {
    if (type != Type::identifier) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnCallExpression::Operand::StoreIdentifier(const stToken& value_) {
    if (value_.type != stTokenType::identifier) {
        Reset();
        return;
    }
    
    type = Type::identifier;
    value = value_;
}


stConstOptRef<stAnMemberAccessExpression> stAnCallExpression::Operand::AsMemberAccessExpressionConst() const {
    if (type != Type::memberAccessExpression) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stAnMemberAccessExpression> stAnCallExpression::Operand::AsMemberAccessExpression() {
    if (type != Type::memberAccessExpression) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnCallExpression::Operand::StoreMemberAccessExpression(stPoolUniquePtr<stAnMemberAccessExpression> value_) {
    type = Type::memberAccessExpression;
    value = std::move(value_);
}


void stAnCallExpression::Operand::Reset() {
    type = Type::none;
    value = std::monostate();
}


stAnCallExpression::stAnCallExpression() {
    type = Type::callExpression;
}


void stAnCallExpression::AcceptConst(stConstAstNodeVisitor& visitor) const {
    switch (operand.GetType()) {
    case Operand::Type::memberAccessExpression:
        if (!operand.AsMemberAccessExpressionConst().HasRef()) {
            break;
        }
        
        operand.AsMemberAccessExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    default:
        break;
    }
    
    if (argumentListFragment) {
        argumentListFragment->AcceptConst(visitor);
    }
    
    visitor.VisitCallExpression(*this);
}


void stAnCallExpression::Accept(stAstNodeVisitor& visitor) {
    switch (operand.GetType()) {
    case Operand::Type::memberAccessExpression:
        if (!operand.AsMemberAccessExpression().HasRef()) {
            break;
        }
        
        operand.AsMemberAccessExpression().Ref().Accept(visitor);
        break;
    
    default:
        break;
    }
    
    if (argumentListFragment) {
        argumentListFragment->Accept(visitor);
    }
    
    visitor.VisitCallExpression(*this);
}
