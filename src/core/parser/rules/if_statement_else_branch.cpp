#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "block.h"
#include "if_statement_else_branch.h"


bool stPrIfStatementElseBranch::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftElse(stTokenType::else_);
    
    stPrBlock prBlock;
    stPhOnceOrNot onBlock(&prBlock);
    
    if (!stPhAddition()
        .AddHelper(&ftElse)
        .AddHelper(&onBlock)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateIfStatementElseBranch());
    astNode->SetTkElse(ftElse.GetToken());
    astNode->SetBlock(prBlock.GetAstNode());
    
    return true;
}


void stPrIfStatementElseBranch::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
