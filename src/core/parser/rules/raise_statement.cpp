#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "expression_full.h"
#include "raise_statement.h"


bool stPrRaiseStatement::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftRaise(stTokenType::raise);
    stPrExpressionFull prExpressionFull;
    
    stPhFromToken ftSemicolon(stTokenType::semicolon);
    stPhOnceOrNot onSemicolon(&ftSemicolon);
    
    if (!stPhAddition()
        .AddHelper(&ftRaise)
        .AddHelper(&prExpressionFull)
        .AddHelper(&onSemicolon)
        .Check(streamReader)) {
        return false;
    }
    
    if (!ftSemicolon.GetChecked()) {
        streamReader.ResetIsReadyForBlockElement();
    }
    
    astNode = std::move(stAstNodeFactory::CreateRaiseStatement());
    astNode->SetTkRaise(ftRaise.GetToken());
    astNode->SetExpression(prExpressionFull.GetAstNode());
    astNode->SetTkSemicolon(ftSemicolon.GetOptionalToken());
    
    return true;
}


void stPrRaiseStatement::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
