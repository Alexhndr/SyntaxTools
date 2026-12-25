#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "block.h"
#include "expression_full.h"
#include "for_each_loop.h"


bool stPrForEachLoop::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftFor(stTokenType::for_);
    stPhFromToken ftEach(stTokenType::each);
    stPhFromToken ftIdentifier(stTokenType::identifier);
    stPhFromToken ftIn(stTokenType::in);
    stPrExpressionFull prExpressionFull;
    stPhFromToken ftDo(stTokenType::do_);
    
    stPrBlock prBlock;
    stPhOnceOrNot onBlock(&prBlock);
    
    stPhFromToken ftEndDo(stTokenType::endDo);
    
    stPhFromToken ftSemicolon(stTokenType::semicolon);
    stPhOnceOrNot onSemicolon(&ftSemicolon);
    
    if (!stPhAddition()
        .AddHelper(&ftFor)
        .AddHelper(&ftEach)
        .AddHelper(&ftIdentifier)
        .AddHelper(&ftIn)
        .AddHelper(&prExpressionFull)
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
    
    astNode = std::move(stAstNodeFactory::CreateForEachLoop());
    astNode->SetTkFor(ftFor.GetToken());
    astNode->SetTkEach(ftEach.GetToken());
    astNode->SetTkIdentifier(ftIdentifier.GetToken());
    astNode->SetTkIn(ftIn.GetToken());
    astNode->SetExpression(prExpressionFull.GetAstNode());
    astNode->SetTkDo(ftDo.GetToken());
    astNode->SetBlock(prBlock.GetAstNode());
    astNode->SetTkEndDo(ftEndDo.GetToken());
    astNode->SetTkSemicolon(ftSemicolon.GetOptionalToken());
    
    return true;
}


void stPrForEachLoop::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
