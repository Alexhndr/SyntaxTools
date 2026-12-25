#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "block.h"
#include "pp_expression_full.h"
#include "pp_if_block_else_if_branch.h"


bool stPrPpIfBlockElseIfBranch::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftTermNumberSign(stTokenType::ppNumberSign);
    stPhFromToken ftTermElseIf(stTokenType::ppKwElseIf);
    stPrPpExpressionFull prPpExpressionFull;
    stPhFromToken ftTermThen(stTokenType::ppKwThen);
    
    stPrBlock prBlock;
    stPhOnceOrNot onBlock(&prBlock);
    
    if (!stPhAddition()
        .AddHelper(&ftTermNumberSign)
        .AddHelper(&ftTermElseIf)
        .AddHelper(&prPpExpressionFull)
        .AddHelper(&ftTermThen)
        .AddHelper(&onBlock)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreatePpIfBlockElseIfBranch());
    astNode->SetTkTermNumberSign(ftTermNumberSign.GetToken());
    astNode->SetTkTermElseIf(ftTermElseIf.GetToken());
    astNode->SetPpExpression(prPpExpressionFull.GetAstNode());
    astNode->SetTkTermThen(ftTermThen.GetToken());
    astNode->SetBlock(prBlock.GetAstNode());
    
    return true;
}


void stPrPpIfBlockElseIfBranch::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
