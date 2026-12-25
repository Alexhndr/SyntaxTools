#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "add_handler_statement.h"
#include "member_access_expression.h"


stConstOptRef<stToken> stAnAddHandlerStatement::Handler::AsFuncProcNameConst() const {
    if (type != Type::funcProcName) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stToken> stAnAddHandlerStatement::Handler::AsFuncProcName() {
    if (type != Type::funcProcName) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnAddHandlerStatement::Handler::StoreFuncProcName(const stToken& token) {
    type = Type::funcProcName;
    value = std::move(token);
}


stConstOptRef<stAnMemberAccessExpression> stAnAddHandlerStatement::Handler::AsMemberAccessExpressionConst() const {
    if (type != Type::memberAccessExpression) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stAnMemberAccessExpression> stAnAddHandlerStatement::Handler::AsMemberAccessExpression() {
    if (type != Type::memberAccessExpression) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnAddHandlerStatement::Handler::StoreMemberAccessExpression(
    stPoolUniquePtr<stAnMemberAccessExpression> memberAccessExpression) {
    type = Type::memberAccessExpression;
    value = std::move(memberAccessExpression);
}


void stAnAddHandlerStatement::Handler::Reset() {
    type = Type::none;
    value = std::monostate();
}


stAnAddHandlerStatement::stAnAddHandlerStatement() {
    type = Type::addHandlerStatement;
}


void stAnAddHandlerStatement::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (event) {
        event->AcceptConst(visitor);
    }
    
    switch (handler.GetType()) {
    case Handler::Type::memberAccessExpression:
        if (!handler.AsMemberAccessExpressionConst().HasRef()) {
            break;
        }
        
        handler.AsMemberAccessExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    default:
        break;
    }
    
    visitor.VisitAddHandlerStatement(*this);
}


void stAnAddHandlerStatement::Accept(stAstNodeVisitor& visitor) {
    if (event) {
        event->Accept(visitor);
    }
    
    switch (handler.GetType()) {
    case Handler::Type::memberAccessExpression:
        if (!handler.AsMemberAccessExpression().HasRef()) {
            break;
        }
        
        handler.AsMemberAccessExpression().Ref().Accept(visitor);
        break;
    
    default:
        break;
    }
    
    visitor.VisitAddHandlerStatement(*this);
}
