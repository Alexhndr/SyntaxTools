#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "call_expression.h"
#include "call_statement.h"


bool stPrCallStatement::CheckAstNode(stPrStreamReader& streamReader) {
    stPrCallExpression prCallExpression;
    
    stPhFromToken ftSemicolon(stTokenType::semicolon);
    stPhOnceOrNot onSemicolon(&ftSemicolon);
    
    if (!stPhAddition()
        .AddHelper(&prCallExpression)
        .AddHelper(&onSemicolon)
        .Check(streamReader)) {
        return false;
    }
    
    if (!ftSemicolon.GetChecked()) {
        streamReader.ResetIsReadyForBlockElement();
    }
    
    astNode = std::move(stAstNodeFactory::CreateCallStatement());
    astNode->SetCallExpression(prCallExpression.GetAstNode());
    astNode->SetTkSemicolon(ftSemicolon.GetOptionalToken());
    
    return true;
}


void stPrCallStatement::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
