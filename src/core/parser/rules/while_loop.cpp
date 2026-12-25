#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "block.h"
#include "expression_full.h"
#include "while_loop.h"


bool stPrWhileLoop::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftWhile(stTokenType::while_);
    stPrExpressionFull prExpressionFull;
    stPhFromToken ftDo(stTokenType::do_);
    
    stPrBlock prBlock;
    stPhOnceOrNot onBlock(&prBlock);
    
    stPhFromToken ftEndDo(stTokenType::endDo);
    
    stPhFromToken ftSemicolon(stTokenType::semicolon);
    stPhOnceOrNot onSemicolon(&ftSemicolon);
    
    if (!stPhAddition()
        .AddHelper(&ftWhile)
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
    
    astNode = std::move(stAstNodeFactory::CreateWhileLoop());
    astNode->SetTkWhile(ftWhile.GetToken());
    astNode->SetExpression(prExpressionFull.GetAstNode());
    astNode->SetTkDo(ftDo.GetToken());
    astNode->SetBlock(prBlock.GetAstNode());
    astNode->SetTkEndDo(ftEndDo.GetToken());
    astNode->SetTkSemicolon(ftSemicolon.GetOptionalToken());
    
    return true;
}


void stPrWhileLoop::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
