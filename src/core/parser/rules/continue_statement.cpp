#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "continue_statement.h"


bool stPrContinueStatement::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftContinue(stTokenType::continue_);
    
    stPhFromToken ftSemicolon(stTokenType::semicolon);
    stPhOnceOrNot onSemicolon(&ftSemicolon);
    
    if (!stPhAddition()
        .AddHelper(&ftContinue)
        .AddHelper(&onSemicolon)
        .Check(streamReader)) {
        return false;
    }
    
    if (!ftSemicolon.GetChecked()) {
        streamReader.ResetIsReadyForBlockElement();
    }
    
    astNode = std::move(stAstNodeFactory::CreateContinueStatement());
    astNode->SetTkContinue(ftContinue.GetToken());
    astNode->SetTkSemicolon(ftSemicolon.GetOptionalToken());
    
    return true;
}


void stPrContinueStatement::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
