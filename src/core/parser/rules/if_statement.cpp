#include "../../ast_node/ast_node_factory.h"
#include "../factories/if_statement_else_if_branch.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"
#include "../helpers/several.h"

#include "../rule_pools.h"

#include "block.h"
#include "expression_full.h"
#include "if_statement.h"
#include "if_statement_else_branch.h"
#include "if_statement_else_if_branch.h"


static stPoolUniquePtr<stPrIfStatementElseIfBranch> GetIfStatementElseIfBranchFromRule(
    stPoolUniquePtr<stPrRule>&& pRule) {
    return stPoolUniquePtr<stPrIfStatementElseIfBranch>(dynamic_cast<stPrIfStatementElseIfBranch*>(pRule.release()),
        stPrGetPoolDeleterIfStatementElseIfBranch());
}


bool stPrIfStatement::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftIf(stTokenType::if_);
    stPrExpressionFull prExpressionFull;
    stPhFromToken ftThen(stTokenType::then);
    
    stPrBlock prBlock;
    stPhOnceOrNot onBlock(&prBlock);
    
    stPrIfStatementElseIfBranchFactory ifStatementElseIfBranchFactory;
    stPhSeveral sElseIfBranches = stPhSeveral(ifStatementElseIfBranchFactory);
    
    stPrIfStatementElseBranch prElseBranch;
    stPhOnceOrNot onElseBranch(&prElseBranch);
    
    stPhFromToken ftEndIf(stTokenType::endIf);
    
    stPhFromToken ftSemicolon(stTokenType::semicolon);
    stPhOnceOrNot onSemicolon(&ftSemicolon);
    
    if (!stPhAddition()
        .AddHelper(&ftIf)
        .AddHelper(&prExpressionFull)
        .AddHelper(&ftThen)
        .AddHelper(&onBlock)
        .AddHelper(&sElseIfBranches)
        .AddHelper(&onElseBranch)
        .AddHelper(&ftEndIf)
        .AddHelper(&onSemicolon)
        .Check(streamReader)) {
        return false;
    }
    
    if (!ftSemicolon.GetChecked()) {
        streamReader.ResetIsReadyForBlockElement();
    }
    
    astNode = std::move(stAstNodeFactory::CreateIfStatement());
    astNode->SetTkIf(ftIf.GetToken());
    astNode->SetExpression(prExpressionFull.GetAstNode());
    astNode->SetTkThen(ftThen.GetToken());
    astNode->SetBlock(prBlock.GetAstNode());
    
    {
        stPoolUniquePtrVector<stAnIfStatementElseIfBranch> elseIfBranches;
        stPoolUniquePtrVector<stPrRule>& elseIfBranchesHelpers = sElseIfBranches.GetHelpers();
        elseIfBranches.reserve(elseIfBranchesHelpers.size());
        
        for (int32_t index = 0; index < elseIfBranchesHelpers.size(); ++index) {
            stPoolUniquePtr<stPrIfStatementElseIfBranch> element = std::move(GetIfStatementElseIfBranchFromRule(
                std::move(elseIfBranchesHelpers[index])));
            elseIfBranches.emplace_back(std::move(element->GetAstNode()));
            elseIfBranches.back()->SetIndex(index);
        }
        
        astNode->SetElseIfBranches(std::move(elseIfBranches));
    }
    
    astNode->SetElseBranch(prElseBranch.GetAstNode());
    astNode->SetTkEndIf(ftEndIf.GetToken());
    astNode->SetTkSemicolon(ftSemicolon.GetOptionalToken());
    
    return true;
}


void stPrIfStatement::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
