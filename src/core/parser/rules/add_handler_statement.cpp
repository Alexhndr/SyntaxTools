#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/any_of.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "add_handler_statement.h"
#include "member_access_expression.h"


bool stPrAddHandlerStatement::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftAddHandler(stTokenType::addHandler);
    stPrMemberAccessExpression prMemberAccessExpressionEvent;
    stPhFromToken ftComma(stTokenType::comma);
    
    stPrMemberAccessExpression prMemberAccessExpressionHandler;
    stPhFromToken ftIdentifier(stTokenType::identifier);
    
    stPhAnyOf aoHandler;
    aoHandler
        .AddHelper(&prMemberAccessExpressionHandler)
        .AddHelper(&ftIdentifier);
    
    stPhFromToken ftSemicolon(stTokenType::semicolon);
    stPhOnceOrNot onSemicolon(&ftSemicolon);
    
    if (!stPhAddition()
        .AddHelper(&ftAddHandler)
        .AddHelper(&prMemberAccessExpressionEvent)
        .AddHelper(&ftComma)
        .AddHelper(&aoHandler)
        .AddHelper(&onSemicolon)
        .Check(streamReader)) {
        return false;
    }
    
    if (!ftSemicolon.GetChecked()) {
        streamReader.ResetIsReadyForBlockElement();
    }
    
    stAnAddHandlerStatement::Handler handler;
    if (prMemberAccessExpressionHandler.GetChecked()) {
        handler.StoreMemberAccessExpression(prMemberAccessExpressionHandler.GetAstNode());
    }
    else if (ftIdentifier.GetChecked()) {
        handler.StoreFuncProcName(ftIdentifier.GetToken());
    }
    else {
        stThrowErrorUnreachableCode();
    }
    
    astNode = std::move(stAstNodeFactory::CreateAddHandlerStatement());
    astNode->SetTkAddHandler(ftAddHandler.GetToken());
    astNode->SetEvent(prMemberAccessExpressionEvent.GetAstNode());
    astNode->SetTkComma(ftComma.GetToken());
    astNode->SetHandler(std::move(handler));
    astNode->SetTkSemicolon(ftSemicolon.GetOptionalToken());
    
    return true;
}


void stPrAddHandlerStatement::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
