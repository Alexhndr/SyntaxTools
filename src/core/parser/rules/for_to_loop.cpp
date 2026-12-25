#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "block.h"
#include "expression_full.h"
#include "for_to_loop.h"


bool stPrForToLoop::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftFor(stTokenType::for_);
    stPhFromToken ftIdentifier(stTokenType::identifier);
    stPhFromToken ftEquals(stTokenType::equals);
    stPrExpressionFull prExpressionFullA;
    stPhFromToken ftTo(stTokenType::to);
    stPrExpressionFull prExpressionFullB;
    stPhFromToken ftDo(stTokenType::do_);
    
    stPrBlock prBlock;
    stPhOnceOrNot onBlock(&prBlock);
    
    stPhFromToken ftEndDo(stTokenType::endDo);
    
    stPhFromToken ftSemicolon(stTokenType::semicolon);
    stPhOnceOrNot onSemicolon(&ftSemicolon);
    
    if (!stPhAddition()
        .AddHelper(&ftFor)
        .AddHelper(&ftIdentifier)
        .AddHelper(&ftEquals)
        .AddHelper(&prExpressionFullA)
        .AddHelper(&ftTo)
        .AddHelper(&prExpressionFullB)
        .AddHelper(&ftDo)
        .AddHelper(&onBlock)
        .AddHelper(&ftEndDo)
        .AddHelper(&onSemicolon)
        .Check(streamReader)) {
        return false;
    }
    
    if (!ftSemicolon.GetChecked()) {
        streamReader.ResetIsReadyForBlockElement();
    }
    
    astNode = std::move(stAstNodeFactory::CreateForToLoop());
    astNode->SetTkFor(ftFor.GetToken());
    astNode->SetTkIdentifier(ftIdentifier.GetToken());
    astNode->SetTkEquals(ftEquals.GetToken());
    astNode->SetExpressionA(prExpressionFullA.GetAstNode());
    astNode->SetTkTo(ftTo.GetToken());
    astNode->SetExpressionB(prExpressionFullB.GetAstNode());
    astNode->SetTkDo(ftDo.GetToken());
    astNode->SetBlock(prBlock.GetAstNode());
    astNode->SetTkEndDo(ftEndDo.GetToken());
    astNode->SetTkSemicolon(ftSemicolon.GetOptionalToken());
    
    return true;
}


void stPrForToLoop::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
