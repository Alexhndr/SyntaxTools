#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "expression_full.h"
#include "return_statement.h"


bool stPrReturnStatement::CheckAstNode(stPrStreamReader& streamReader) {
    stPrExpressionFull prExpressionFull;
    stPhOnceOrNot onExpression(&prExpressionFull);
    
    stPhFromToken ftSemicolon(stTokenType::semicolon);
    stPhOnceOrNot onSemicolon(&ftSemicolon);
    
    stPhFromToken ftReturn(stTokenType::return_);
    
    if (!stPhAddition()
        .AddHelper(&ftReturn)
        .AddHelper(&onExpression)
        .AddHelper(&onSemicolon)
        .Check(streamReader)) {
        return false;
    }
    
    if (!ftSemicolon.GetChecked()) {
        streamReader.ResetIsReadyForBlockElement();
    }
    
    astNode = std::move(stAstNodeFactory::CreateReturnStatement());
    astNode->SetTkReturn(ftReturn.GetToken());
    astNode->SetExpression(prExpressionFull.GetAstNode());
    astNode->SetTkSemicolon(ftSemicolon.GetOptionalToken());
    
    return true;
}


void stPrReturnStatement::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
