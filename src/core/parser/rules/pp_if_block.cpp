#include "../../ast_node/ast_node_factory.h"
#include "../factories/pp_if_block_else_if_branch.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"
#include "../helpers/several.h"

#include "../rule_pools.h"

#include "block.h"
#include "pp_expression_full.h"
#include "pp_if_block.h"
#include "pp_if_block_else_branch.h"
#include "pp_if_block_else_if_branch.h"


static stPoolUniquePtr<stPrPpIfBlockElseIfBranch> GetPpIfBlockElseIfBranchFromRule(stPoolUniquePtr<stPrRule>&& pRule) {
    return stPoolUniquePtr<stPrPpIfBlockElseIfBranch>(dynamic_cast<stPrPpIfBlockElseIfBranch*>(pRule.release()),
        stPrGetPoolDeleterPpIfBlockElseIfBranch());
}


bool stPrPpIfBlock::CheckAstNode(stPrStreamReader& streamReader) {
    if (!streamReader.IsReadyForBlockElement()) {
        return false;
    }
    
    stPhFromToken ftTermNumberSignIf(stTokenType::ppNumberSign);
    stPhFromToken ftTermIf(stTokenType::ppKwIf);
    stPrPpExpressionFull prPpExpressionFull;
    stPhFromToken ftTermThen(stTokenType::ppKwThen);
    
    stPrBlock prBlock;
    stPhOnceOrNot onBlock(&prBlock);
    
    stPrPpIfBlockElseIfBranchFactory ppIfBlockElseIfBranchFactory;
    stPhSeveral sElseIfBranches = stPhSeveral(ppIfBlockElseIfBranchFactory);
    
    stPrPpIfBlockElseBranch prElseBranch;
    stPhOnceOrNot onElseBranch(&prElseBranch);
    
    stPhFromToken ftTermNumberSignEndIf(stTokenType::ppNumberSign);
    stPhFromToken ftTermEndIf(stTokenType::ppKwEndIf);
    
    if (!stPhAddition()
        .AddHelper(&ftTermNumberSignIf)
        .AddHelper(&ftTermIf)
        .AddHelper(&prPpExpressionFull)
        .AddHelper(&ftTermThen)
        .AddHelper(&onBlock)
        .AddHelper(&sElseIfBranches)
        .AddHelper(&onElseBranch)
        .AddHelper(&ftTermNumberSignEndIf)
        .AddHelper(&ftTermEndIf)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreatePpIfBlock());
    astNode->SetTkTermNumberSignIf(ftTermNumberSignIf.GetToken());
    astNode->SetTkTermIf(ftTermIf.GetToken());
    astNode->SetPpExpression(prPpExpressionFull.GetAstNode());
    astNode->SetTkTermThen(ftTermThen.GetToken());
    astNode->SetBlock(prBlock.GetAstNode());
    
    {
        stPoolUniquePtrVector<stAnPpIfBlockElseIfBranch> elseIfBranches;
        stPoolUniquePtrVector<stPrRule>& elseIfBranchesHelpers = sElseIfBranches.GetHelpers();
        elseIfBranches.reserve(elseIfBranchesHelpers.size());
        
        for (int32_t index = 0; index < elseIfBranchesHelpers.size(); ++index) {
            stPoolUniquePtr<stPrPpIfBlockElseIfBranch> element =
                std::move(GetPpIfBlockElseIfBranchFromRule(std::move(elseIfBranchesHelpers[index])));
            elseIfBranches.emplace_back(std::move(element->GetAstNode()));
            elseIfBranches.back()->SetIndex(index);
        }
        
        astNode->SetElseIfBranches(std::move(elseIfBranches));
    }
    
    astNode->SetElseBranch(prElseBranch.GetAstNode());
    astNode->SetTkTermNumberSignEndIf(ftTermNumberSignEndIf.GetToken());
    astNode->SetTkTermEndIf(ftTermEndIf.GetToken());
    
    return true;
}


void stPrPpIfBlock::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
