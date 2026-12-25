#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "break_statement.h"


bool stPrBreakStatement::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftBreak(stTokenType::break_);
    
    stPhFromToken ftSemicolon(stTokenType::semicolon);
    stPhOnceOrNot onSemicolon(&ftSemicolon);
    
    if (!stPhAddition()
        .AddHelper(&ftBreak)
        .AddHelper(&onSemicolon)
        .Check(streamReader)) {
        return false;
    }
    
    if (!ftSemicolon.GetChecked()) {
        streamReader.ResetIsReadyForBlockElement();
    }
    
    astNode = std::move(stAstNodeFactory::CreateBreakStatement());
    astNode->SetTkBreak(ftBreak.GetToken());
    astNode->SetTkSemicolon(ftSemicolon.GetOptionalToken());
    
    return true;
}


void stPrBreakStatement::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
