#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"

#include "call_expression.h"
#include "expression.h"
#include "member_access_expression.h"
#include "setting_statement.h"
#include "subscript_expression.h"


stConstOptRef<stAnCallExpression> stAnSettingStatement::Operand::AsCallExpressionConst() const {
    if (type != Type::callExpression) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stAnCallExpression> stAnSettingStatement::Operand::AsCallExpression() {
    if (type != Type::callExpression) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnSettingStatement::Operand::StoreCallExpression(stPoolUniquePtr<stAnCallExpression> value_) {
    type = Type::callExpression;
    value = std::move(value_);
}


stConstOptRef<stToken> stAnSettingStatement::Operand::AsIdentifierConst() const {
    if (type != Type::identifier) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stToken> stAnSettingStatement::Operand::AsIdentifier() {
    if (type != Type::identifier) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnSettingStatement::Operand::StoreIdentifier(const stToken& value_) {
    if (value_.type != stTokenType::identifier) {
        Reset();
        return;
    }
    
    type = Type::identifier;
    value = value_;
}


stConstOptRef<stAnMemberAccessExpression> stAnSettingStatement::Operand::AsMemberAccessExpressionConst() const {
    if (type != Type::memberAccessExpression) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


stOptRef<stAnMemberAccessExpression> stAnSettingStatement::Operand::AsMemberAccessExpression() {
    if (type != Type::memberAccessExpression) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


void stAnSettingStatement::Operand::StoreMemberAccessExpression(stPoolUniquePtr<stAnMemberAccessExpression> value_) {
    type = Type::memberAccessExpression;
    value = std::move(value_);
}


stConstOptRef<stAnSubscriptExpression> stAnSettingStatement::Operand::AsSubscriptExpressionConst() const {
    if (type != Type::subscriptExpression) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


stOptRef<stAnSubscriptExpression> stAnSettingStatement::Operand::AsSubscriptExpression() {
    if (type != Type::subscriptExpression) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


void stAnSettingStatement::Operand::StoreSubscriptExpression(stPoolUniquePtr<stAnSubscriptExpression> value_) {
    type = Type::subscriptExpression;
    value = std::move(value_);
}


void stAnSettingStatement::Operand::Reset() {
    type = Type::none;
    value = std::monostate();
}


stAnSettingStatement::stAnSettingStatement() {
    type = Type::settingStatement;
}


void stAnSettingStatement::AcceptConst(stConstAstNodeVisitor& visitor) const {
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
    
    if (expression) {
        expression->AcceptConst(visitor);
    }
    
    visitor.VisitSettingStatement(*this);
}


void stAnSettingStatement::Accept(stAstNodeVisitor& visitor) {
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
    
    if (expression) {
        expression->Accept(visitor);
    }
    
    visitor.VisitSettingStatement(*this);
}
