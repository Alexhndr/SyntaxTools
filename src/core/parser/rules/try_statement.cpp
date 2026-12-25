#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "block.h"
#include "try_statement.h"


bool stPrTryStatement::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftTry(stTokenType::try_);
    
    stPrBlock prBlockTry;
    stPhOnceOrNot onBlockTry(&prBlockTry);
    
    stPhFromToken ftExcept(stTokenType::except);
    
    stPrBlock prBlockExcept;
    stPhOnceOrNot onBlockExcept(&prBlockExcept);
    
    stPhFromToken ftEndTry(stTokenType::endTry);
    
    stPhFromToken ftSemicolon(stTokenType::semicolon);
    stPhOnceOrNot onSemicolon(&ftSemicolon);
    
    if (!stPhAddition()
        .AddHelper(&ftTry)
        .AddHelper(&onBlockTry)
        .AddHelper(&ftExcept)
        .AddHelper(&onBlockExcept)
        .AddHelper(&ftEndTry)
        .AddHelper(&onSemicolon)
        .Check(streamReader)) {
        return false;
    }
    
    if (!ftSemicolon.GetChecked()) {
        streamReader.ResetIsReadyForBlockElement();
    }
    
    astNode = std::move(stAstNodeFactory::CreateTryStatement());
    astNode->SetTkTry(ftTry.GetToken());
    astNode->SetBlockTry(prBlockTry.GetAstNode());
    astNode->SetTkExcept(ftExcept.GetToken());
    astNode->SetBlockExcept(prBlockExcept.GetAstNode());
    astNode->SetTkEndTry(ftEndTry.GetToken());
    astNode->SetTkSemicolon(ftSemicolon.GetOptionalToken());
    
    return true;
}


void stPrTryStatement::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
