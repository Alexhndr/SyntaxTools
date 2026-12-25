#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "block.h"
#include "pp_if_block_else_branch.h"


bool stPrPpIfBlockElseBranch::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftTermNumberSign(stTokenType::ppNumberSign);
    stPhFromToken ftTermElse(stTokenType::ppKwElse);
    
    stPrBlock prBlock;
    stPhOnceOrNot onBlock(&prBlock);
    
    if (!stPhAddition()
        .AddHelper(&ftTermNumberSign)
        .AddHelper(&ftTermElse)
        .AddHelper(&onBlock)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreatePpIfBlockElseBranch());
    astNode->SetTkTermNumberSign(ftTermNumberSign.GetToken());
    astNode->SetTkTermElse(ftTermElse.GetToken());
    astNode->SetBlock(prBlock.GetAstNode());
    
    return true;
}


void stPrPpIfBlockElseBranch::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
