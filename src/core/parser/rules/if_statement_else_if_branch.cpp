#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "block.h"
#include "expression_full.h"
#include "if_statement_else_if_branch.h"


bool stPrIfStatementElseIfBranch::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftElseIf(stTokenType::elseIf);
    stPrExpressionFull prExpressionFull;
    stPhFromToken ftThen(stTokenType::then);
    
    stPrBlock prBlock;
    stPhOnceOrNot onBlock(&prBlock);
    
    if (!stPhAddition()
        .AddHelper(&ftElseIf)
        .AddHelper(&prExpressionFull)
        .AddHelper(&ftThen)
        .AddHelper(&onBlock)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateIfStatementElseIfBranch());
    astNode->SetTkElseIf(ftElseIf.GetToken());
    astNode->SetExpression(prExpressionFull.GetAstNode());
    astNode->SetTkThen(ftThen.GetToken());
    astNode->SetBlock(prBlock.GetAstNode());
    
    return true;
}


void stPrIfStatementElseIfBranch::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
