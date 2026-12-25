#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "execute_statement.h"
#include "expression_full.h"


bool stPrExecuteStatement::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftExecute(stTokenType::execute);
    stPhFromToken ftLeftParenthesis(stTokenType::leftParenthesis);
    stPrExpressionFull prExpressionFull;
    stPhFromToken ftRightParenthesis(stTokenType::rightParenthesis);
    
    stPhFromToken ftSemicolon(stTokenType::semicolon);
    stPhOnceOrNot onSemicolon(&ftSemicolon);
    
    if (!stPhAddition()
        .AddHelper(&ftExecute)
        .AddHelper(&ftLeftParenthesis)
        .AddHelper(&prExpressionFull)
        .AddHelper(&ftRightParenthesis)
        .AddHelper(&onSemicolon)
        .Check(streamReader)) {
        return false;
    }
    
    if (!ftSemicolon.GetChecked()) {
        streamReader.ResetIsReadyForBlockElement();
    }
    
    astNode = std::move(stAstNodeFactory::CreateExecuteStatement());
    astNode->SetTkExecute(ftExecute.GetToken());
    astNode->SetTkLeftParenthesis(ftLeftParenthesis.GetToken());
    astNode->SetExpression(prExpressionFull.GetAstNode());
    astNode->SetTkRightParenthesis(ftRightParenthesis.GetToken());
    astNode->SetTkSemicolon(ftSemicolon.GetOptionalToken());
    
    return true;
}


void stPrExecuteStatement::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
