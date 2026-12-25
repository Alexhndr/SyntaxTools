#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"
#include "member_access_expression.h"
#include "remove_handler_statement.h"


stConstOptRef<stToken> stAnRemoveHandlerStatement::Handler::AsFuncProcNameConst() const {
    if (type != Type::funcProcName) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stToken> stAnRemoveHandlerStatement::Handler::AsFuncProcName() {
    if (type != Type::funcProcName) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnRemoveHandlerStatement::Handler::StoreFuncProcName(const stToken& token) {
    type = Type::funcProcName;
    value = std::move(token);
}


stConstOptRef<stAnMemberAccessExpression> stAnRemoveHandlerStatement::Handler::AsMemberAccessExpressionConst() const {
    if (type != Type::memberAccessExpression) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stAnMemberAccessExpression> stAnRemoveHandlerStatement::Handler::AsMemberAccessExpression() {
    if (type != Type::memberAccessExpression) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnRemoveHandlerStatement::Handler::StoreMemberAccessExpression(
    stPoolUniquePtr<stAnMemberAccessExpression> memberAccessExpression) {
    type = Type::memberAccessExpression;
    value = std::move(memberAccessExpression);
}


void stAnRemoveHandlerStatement::Handler::Reset() {
    type = Type::none;
    value = std::monostate();
}


stAnRemoveHandlerStatement::stAnRemoveHandlerStatement() {
    type = Type::removeHandlerStatement;
}


void stAnRemoveHandlerStatement::AcceptConst(stConstAstNodeVisitor& visitor) const {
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
    
    visitor.VisitRemoveHandlerStatement(*this);
}


void stAnRemoveHandlerStatement::Accept(stAstNodeVisitor& visitor) {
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
    
    visitor.VisitRemoveHandlerStatement(*this);
}
