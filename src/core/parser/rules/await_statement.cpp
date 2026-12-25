#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "await_statement.h"
#include "expression_full.h"


bool stPrAwaitStatement::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftAwait(stTokenType::await);
    stPrExpressionFull prExpressionFull;
    
    stPhFromToken ftSemicolon(stTokenType::semicolon);
    stPhOnceOrNot onSemicolon(&ftSemicolon);
    
    if (!stPhAddition()
        .AddHelper(&ftAwait)
        .AddHelper(&prExpressionFull)
        .AddHelper(&onSemicolon)
        .Check(streamReader)) {
        return false;
    }
    
    if (!ftSemicolon.GetChecked()) {
        streamReader.ResetIsReadyForBlockElement();
    }
    
    astNode = std::move(stAstNodeFactory::CreateAwaitStatement());
    astNode->SetTkAwait(ftAwait.GetToken());
    astNode->SetExpression(prExpressionFull.GetAstNode());
    astNode->SetTkSemicolon(ftSemicolon.GetOptionalToken());
    
    return true;
}


void stPrAwaitStatement::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
