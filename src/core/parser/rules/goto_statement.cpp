#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "goto_statement.h"


bool stPrGotoStatement::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftGoto(stTokenType::goto_);
    stPhFromToken ftTilde(stTokenType::tilde);
    stPhFromToken ftIdentifier(stTokenType::identifier);
    
    stPhFromToken ftSemicolon(stTokenType::semicolon);
    stPhOnceOrNot onSemicolon(&ftSemicolon);
    
    if (!stPhAddition()
        .AddHelper(&ftGoto)
        .AddHelper(&ftTilde)
        .AddHelper(&ftIdentifier)
        .AddHelper(&onSemicolon)
        .Check(streamReader)) {
        return false;
    }
    
    if (!ftSemicolon.GetChecked()) {
        streamReader.ResetIsReadyForBlockElement();
    }
    
    astNode = std::move(stAstNodeFactory::CreateGotoStatement());
    astNode->SetTkGoto(ftGoto.GetToken());
    astNode->SetTkTilde(ftTilde.GetToken());
    astNode->SetTkIdentifier(ftIdentifier.GetToken());
    astNode->SetTkSemicolon(ftSemicolon.GetOptionalToken());
    
    return true;
}


void stPrGotoStatement::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
