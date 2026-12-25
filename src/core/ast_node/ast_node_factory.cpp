#include "ast_node_pools.h"
#include "ast_node_factory.h"


stPoolUniquePtr<stAnAddHandlerStatement> stAstNodeFactory::CreateAddHandlerStatement() {
    return stPoolUniquePtr<stAnAddHandlerStatement>(stGetAstNodePoolAddHandlerStatement().GetNew(),
        [&](stAnAddHandlerStatement* astNode_) {
            stGetAstNodePoolAddHandlerStatement().Free(astNode_); });
}


stPoolUniquePtr<stAnAddSubExpression> stAstNodeFactory::CreateAddSubExpression() {
    return stPoolUniquePtr<stAnAddSubExpression>(stGetAstNodePoolAddSubExpression().GetNew(),
        [&](stAnAddSubExpression* astNode_) {
            stGetAstNodePoolAddSubExpression().Free(astNode_); });
}


stPoolUniquePtr<stAnAnnotation> stAstNodeFactory::CreateAnnotation() {
    return stPoolUniquePtr<stAnAnnotation>(stGetAstNodePoolAnnotation().GetNew(),
        [&](stAnAnnotation* astNode_) {
            stGetAstNodePoolAnnotation().Free(astNode_); });
}


stPoolUniquePtr<stAnArgumentListFragment> stAstNodeFactory::CreateArgumentListFragment() {
    return stPoolUniquePtr<stAnArgumentListFragment>(stGetAstNodePoolArgumentListFragment().GetNew(),
        [&](stAnArgumentListFragment* astNode_) {
            stGetAstNodePoolArgumentListFragment().Free(astNode_); });
}


stPoolUniquePtr<stAnArgumentListFragmentElement> stAstNodeFactory::CreateArgumentListFragmentElement() {
    return stPoolUniquePtr<stAnArgumentListFragmentElement>(
        stGetAstNodePoolArgumentListFragmentElement().GetNew(),
        [&](stAnArgumentListFragmentElement* astNode_) {
            stGetAstNodePoolArgumentListFragmentElement().Free(astNode_); });
}


stPoolUniquePtr<stAst> stAstNodeFactory::CreateAst() {
    return stPoolUniquePtr<stAst>(stGetAstNodePoolAst().GetNew(),
        [&](stAst* astNode_) {
            stGetAstNodePoolAst().Free(astNode_); });
}


stPoolUniquePtr<stAnAwaitExpression> stAstNodeFactory::CreateAwaitExpression() {
    return stPoolUniquePtr<stAnAwaitExpression>(stGetAstNodePoolAwaitExpression().GetNew(),
        [&](stAnAwaitExpression* astNode_) {
            stGetAstNodePoolAwaitExpression().Free(astNode_); });
}


stPoolUniquePtr<stAnAwaitStatement> stAstNodeFactory::CreateAwaitStatement() {
    return stPoolUniquePtr<stAnAwaitStatement>(stGetAstNodePoolAwaitStatement().GetNew(),
        [&](stAnAwaitStatement* astNode_) {
            stGetAstNodePoolAwaitStatement().Free(astNode_); });
}


stPoolUniquePtr<stAnBlock> stAstNodeFactory::CreateBlock() {
    return stPoolUniquePtr<stAnBlock>(stGetAstNodePoolBlock().GetNew(),
        [&](stAnBlock* astNode_) {
            stGetAstNodePoolBlock().Free(astNode_); });
}


stPoolUniquePtr<stAnBlockElement> stAstNodeFactory::CreateBlockElement() {
    return stPoolUniquePtr<stAnBlockElement>(stGetAstNodePoolBlockElement().GetNew(),
        [&](stAnBlockElement* astNode_) {
            stGetAstNodePoolBlockElement().Free(astNode_); });
}


stPoolUniquePtr<stAnBreakStatement> stAstNodeFactory::CreateBreakStatement() {
    return stPoolUniquePtr<stAnBreakStatement>(stGetAstNodePoolBreakStatement().GetNew(),
        [&](stAnBreakStatement* astNode_) {
            stGetAstNodePoolBreakStatement().Free(astNode_); });
}


stPoolUniquePtr<stAnCallExpression> stAstNodeFactory::CreateCallExpression() {
    return stPoolUniquePtr<stAnCallExpression>(stGetAstNodePoolCallExpression().GetNew(),
        [&](stAnCallExpression* astNode_) {
            stGetAstNodePoolCallExpression().Free(astNode_); });
}


stPoolUniquePtr<stAnCallStatement> stAstNodeFactory::CreateCallStatement() {
    return stPoolUniquePtr<stAnCallStatement>(stGetAstNodePoolCallStatement().GetNew(),
        [&](stAnCallStatement* astNode_) {
            stGetAstNodePoolCallStatement().Free(astNode_); });
}


stPoolUniquePtr<stAnComparisonExpression> stAstNodeFactory::CreateComparisonExpression() {
    return stPoolUniquePtr<stAnComparisonExpression>(stGetAstNodePoolComparisonExpression().GetNew(),
        [&](stAnComparisonExpression* astNode_) {
            stGetAstNodePoolComparisonExpression().Free(astNode_); });
}


stPoolUniquePtr<stAnCompilationDirective> stAstNodeFactory::CreateCompilationDirective() {
    return stPoolUniquePtr<stAnCompilationDirective>(stGetAstNodePoolCompilationDirective().GetNew(),
        [&](stAnCompilationDirective* astNode_) {
            stGetAstNodePoolCompilationDirective().Free(astNode_); });
}


stPoolUniquePtr<stAnConditionalExpression> stAstNodeFactory::CreateConditionalExpression() {
    return stPoolUniquePtr<stAnConditionalExpression>(stGetAstNodePoolConditionalExpression().GetNew(),
        [&](stAnConditionalExpression* astNode_) {
            stGetAstNodePoolConditionalExpression().Free(astNode_); });
}


stPoolUniquePtr<stAnConjunctionExpression> stAstNodeFactory::CreateConjunctionExpression() {
    return stPoolUniquePtr<stAnConjunctionExpression>(stGetAstNodePoolConjunctionExpression().GetNew(),
        [&](stAnConjunctionExpression* astNode_) {
            stGetAstNodePoolConjunctionExpression().Free(astNode_); });
}


stPoolUniquePtr<stAnContinueStatement> stAstNodeFactory::CreateContinueStatement() {
    return stPoolUniquePtr<stAnContinueStatement>(stGetAstNodePoolContinueStatement().GetNew(),
        [&](stAnContinueStatement* astNode_) {
            stGetAstNodePoolContinueStatement().Free(astNode_); });
}


stPoolUniquePtr<stAnDisjunctionExpression> stAstNodeFactory::CreateDisjunctionExpression() {
    return stPoolUniquePtr<stAnDisjunctionExpression>(stGetAstNodePoolDisjunctionExpression().GetNew(),
        [&](stAnDisjunctionExpression* astNode_) {
            stGetAstNodePoolDisjunctionExpression().Free(astNode_); });
}


stPoolUniquePtr<stAnExecuteStatement> stAstNodeFactory::CreateExecuteStatement() {
    return stPoolUniquePtr<stAnExecuteStatement>(stGetAstNodePoolExecuteStatement().GetNew(),
        [&](stAnExecuteStatement* astNode_) {
            stGetAstNodePoolExecuteStatement().Free(astNode_); });
}


stPoolUniquePtr<stAnExpression> stAstNodeFactory::CreateExpression() {
    return stPoolUniquePtr<stAnExpression>(stGetAstNodePoolExpression().GetNew(),
        [&](stAnExpression* astNode_) {
            stGetAstNodePoolExpression().Free(astNode_); });
}


stPoolUniquePtr<stAnForEachLoop> stAstNodeFactory::CreateForEachLoop() {
    return stPoolUniquePtr<stAnForEachLoop>(stGetAstNodePoolForEachLoop().GetNew(),
        [&](stAnForEachLoop* astNode_) {
            stGetAstNodePoolForEachLoop().Free(astNode_); });
}


stPoolUniquePtr<stAnForToLoop> stAstNodeFactory::CreateForToLoop() {
    return stPoolUniquePtr<stAnForToLoop>(stGetAstNodePoolForToLoop().GetNew(),
        [&](stAnForToLoop* astNode_) {
            stGetAstNodePoolForToLoop().Free(astNode_); });
}


stPoolUniquePtr<stAnFuncProcInterception> stAstNodeFactory::CreateFuncProcInterception() {
    return stPoolUniquePtr<stAnFuncProcInterception>(stGetAstNodePoolFuncProcInterception().GetNew(),
        [&](stAnFuncProcInterception* astNode_) {
            stGetAstNodePoolFuncProcInterception().Free(astNode_); });
}


stPoolUniquePtr<stAnFunctionBlock> stAstNodeFactory::CreateFunctionBlock() {
    return stPoolUniquePtr<stAnFunctionBlock>(stGetAstNodePoolFunctionBlock().GetNew(),
        [&](stAnFunctionBlock* astNode_) {
            stGetAstNodePoolFunctionBlock().Free(astNode_); });
}


stPoolUniquePtr<stAnGlobalVar> stAstNodeFactory::CreateGlobalVar() {
    return stPoolUniquePtr<stAnGlobalVar>(stGetAstNodePoolGlobalVar().GetNew(),
        [&](stAnGlobalVar* astNode_) {
            stGetAstNodePoolGlobalVar().Free(astNode_); });
}


stPoolUniquePtr<stAnGlobalVarListDeclaration> stAstNodeFactory::CreateGlobalVarListDeclaration() {
    return stPoolUniquePtr<stAnGlobalVarListDeclaration>(
        stGetAstNodePoolGlobalVarListDeclaration().GetNew(),
        [&](stAnGlobalVarListDeclaration* astNode_) {
            stGetAstNodePoolGlobalVarListDeclaration().Free(astNode_); });
}


stPoolUniquePtr<stAnGlobalVarListDeclarationElement> stAstNodeFactory::CreateGlobalVarListDeclarationElement() {
    return stPoolUniquePtr<stAnGlobalVarListDeclarationElement>(
        stGetAstNodePoolGlobalVarListDeclarationElement().GetNew(),
        [&](stAnGlobalVarListDeclarationElement* astNode_) {
            stGetAstNodePoolGlobalVarListDeclarationElement().Free(astNode_); });
}


stPoolUniquePtr<stAnGotoStatement> stAstNodeFactory::CreateGotoStatement() {
    return stPoolUniquePtr<stAnGotoStatement>(stGetAstNodePoolGotoStatement().GetNew(),
        [&](stAnGotoStatement* astNode_) {
            stGetAstNodePoolGotoStatement().Free(astNode_); });
}


stPoolUniquePtr<stAnIfStatement> stAstNodeFactory::CreateIfStatement() {
    return stPoolUniquePtr<stAnIfStatement>(stGetAstNodePoolIfStatement().GetNew(),
        [&](stAnIfStatement* astNode_) {
            stGetAstNodePoolIfStatement().Free(astNode_); });
}


stPoolUniquePtr<stAnIfStatementElseBranch> stAstNodeFactory::CreateIfStatementElseBranch() {
    return stPoolUniquePtr<stAnIfStatementElseBranch>(stGetAstNodePoolIfStatementElseBranch().GetNew(),
        [&](stAnIfStatementElseBranch* astNode_) {
            stGetAstNodePoolIfStatementElseBranch().Free(astNode_); });
}


stPoolUniquePtr<stAnIfStatementElseIfBranch> stAstNodeFactory::CreateIfStatementElseIfBranch() {
    return stPoolUniquePtr<stAnIfStatementElseIfBranch>(
        stGetAstNodePoolIfStatementElseIfBranch().GetNew(),
        [&](stAnIfStatementElseIfBranch* astNode_) {
            stGetAstNodePoolIfStatementElseIfBranch().Free(astNode_); });
}


stPoolUniquePtr<stAnLabeledStatement> stAstNodeFactory::CreateLabeledStatement() {
    return stPoolUniquePtr<stAnLabeledStatement>(stGetAstNodePoolLabeledStatement().GetNew(),
        [&](stAnLabeledStatement* astNode_) {
            stGetAstNodePoolLabeledStatement().Free(astNode_); });
}


stPoolUniquePtr<stAnLocalVar> stAstNodeFactory::CreateLocalVar() {
    return stPoolUniquePtr<stAnLocalVar>(stGetAstNodePoolLocalVar().GetNew(),
        [&](stAnLocalVar* astNode_) {
            stGetAstNodePoolLocalVar().Free(astNode_); });
}


stPoolUniquePtr<stAnLocalVarListDeclaration> stAstNodeFactory::CreateLocalVarListDeclaration() {
    return stPoolUniquePtr<stAnLocalVarListDeclaration>(stGetAstNodePoolLocalVarListDeclaration().GetNew(),
        [&](stAnLocalVarListDeclaration* astNode_) {
            stGetAstNodePoolLocalVarListDeclaration().Free(astNode_); });
}


stPoolUniquePtr<stAnLocalVarListDeclarationElement> stAstNodeFactory::CreateLocalVarListDeclarationElement() {
    return stPoolUniquePtr<stAnLocalVarListDeclarationElement>(
        stGetAstNodePoolLocalVarListDeclarationElement().GetNew(),
        [&](stAnLocalVarListDeclarationElement* astNode_) {
            stGetAstNodePoolLocalVarListDeclarationElement().Free(astNode_); });
}


stPoolUniquePtr<stAnMemberAccessExpression> stAstNodeFactory::CreateMemberAccessExpression() {
    return stPoolUniquePtr<stAnMemberAccessExpression>(stGetAstNodePoolMemberAccessExpression().GetNew(),
        [&](stAnMemberAccessExpression* astNode_) {
            stGetAstNodePoolMemberAccessExpression().Free(astNode_); });
}


stPoolUniquePtr<stAnMulDivExpression> stAstNodeFactory::CreateMulDivExpression() {
    return stPoolUniquePtr<stAnMulDivExpression>(stGetAstNodePoolMulDivExpression().GetNew(),
        [&](stAnMulDivExpression* astNode_) {
            stGetAstNodePoolMulDivExpression().Free(astNode_); });
}


stPoolUniquePtr<stAnMultilineString> stAstNodeFactory::CreateMultilineString() {
    return stPoolUniquePtr<stAnMultilineString>(stGetAstNodePoolMultilineString().GetNew(),
        [&](stAnMultilineString* astNode_) {
            stGetAstNodePoolMultilineString().Free(astNode_); });
}


stPoolUniquePtr<stAnMultilineStringElement> stAstNodeFactory::CreateMultilineStringElement() {
    return stPoolUniquePtr<stAnMultilineStringElement>(stGetAstNodePoolMultilineStringElement().GetNew(),
        [&](stAnMultilineStringElement* astNode_) {
            stGetAstNodePoolMultilineStringElement().Free(astNode_); });
}


stPoolUniquePtr<stAnNegationExpression> stAstNodeFactory::CreateNegationExpression() {
    return stPoolUniquePtr<stAnNegationExpression>(stGetAstNodePoolNegationExpression().GetNew(),
        [&](stAnNegationExpression* astNode_) {
            stGetAstNodePoolNegationExpression().Free(astNode_); });
}


stPoolUniquePtr<stAnNewExpression> stAstNodeFactory::CreateNewExpression() {
    return stPoolUniquePtr<stAnNewExpression>(stGetAstNodePoolNewExpression().GetNew(),
        [&](stAnNewExpression* astNode_) {
            stGetAstNodePoolNewExpression().Free(astNode_); });
}


stPoolUniquePtr<stAnNewExpressionA> stAstNodeFactory::CreateNewExpressionA() {
    return stPoolUniquePtr<stAnNewExpressionA>(stGetAstNodePoolNewExpressionA().GetNew(),
        [&](stAnNewExpressionA* astNode_) {
            stGetAstNodePoolNewExpressionA().Free(astNode_); });
}


stPoolUniquePtr<stAnNewExpressionB> stAstNodeFactory::CreateNewExpressionB() {
    return stPoolUniquePtr<stAnNewExpressionB>(stGetAstNodePoolNewExpressionB().GetNew(),
        [&](stAnNewExpressionB* astNode_) {
            stGetAstNodePoolNewExpressionB().Free(astNode_); });
}


stPoolUniquePtr<stAnParameter> stAstNodeFactory::CreateParameter() {
    return stPoolUniquePtr<stAnParameter>(stGetAstNodePoolParameter().GetNew(),
        [&](stAnParameter* astNode_) {
            stGetAstNodePoolParameter().Free(astNode_); });
}


stPoolUniquePtr<stAnParameterListFragment> stAstNodeFactory::CreateParameterListFragment() {
    return stPoolUniquePtr<stAnParameterListFragment>(stGetAstNodePoolParameterListFragment().GetNew(),
        [&](stAnParameterListFragment* astNode_) {
            stGetAstNodePoolParameterListFragment().Free(astNode_); });
}


stPoolUniquePtr<stAnParameterListFragmentElement> stAstNodeFactory::CreateParameterListFragmentElement() {
    return stPoolUniquePtr<stAnParameterListFragmentElement>(
        stGetAstNodePoolParameterListFragmentElement().GetNew(),
        [&](stAnParameterListFragmentElement* astNode_) {
            stGetAstNodePoolParameterListFragmentElement().Free(astNode_); });
}


stPoolUniquePtr<stAnParameterValue> stAstNodeFactory::CreateParameterValue() {
    return stPoolUniquePtr<stAnParameterValue>(stGetAstNodePoolParameterValue().GetNew(),
        [&](stAnParameterValue* astNode_) {
            stGetAstNodePoolParameterValue().Free(astNode_); });
}


stPoolUniquePtr<stAnParenthesisExpression> stAstNodeFactory::CreateParenthesisExpression() {
    return stPoolUniquePtr<stAnParenthesisExpression>(stGetAstNodePoolParenthesisExpression().GetNew(),
        [&](stAnParenthesisExpression* astNode_) {
            stGetAstNodePoolParenthesisExpression().Free(astNode_); });
}


stPoolUniquePtr<stAnPpConjunctionExpression> stAstNodeFactory::CreatePpConjunctionExpression() {
    return stPoolUniquePtr<stAnPpConjunctionExpression>(
        stGetAstNodePoolPpConjunctionExpression().GetNew(),
        [&](stAnPpConjunctionExpression* astNode_) {
            stGetAstNodePoolPpConjunctionExpression().Free(astNode_); });
}


stPoolUniquePtr<stAnPpDisjunctionExpression> stAstNodeFactory::CreatePpDisjunctionExpression() {
    return stPoolUniquePtr<stAnPpDisjunctionExpression>(stGetAstNodePoolPpDisjunctionExpression().GetNew(),
        [&](stAnPpDisjunctionExpression* astNode_) {
            stGetAstNodePoolPpDisjunctionExpression().Free(astNode_); });
}


stPoolUniquePtr<stAnPpExpression> stAstNodeFactory::CreatePpExpression() {
    return stPoolUniquePtr<stAnPpExpression>(stGetAstNodePoolPpExpression().GetNew(),
        [&](stAnPpExpression* astNode_) {
            stGetAstNodePoolPpExpression().Free(astNode_); });
}


stPoolUniquePtr<stAnPpIfBlock> stAstNodeFactory::CreatePpIfBlock() {
    return stPoolUniquePtr<stAnPpIfBlock>(stGetAstNodePoolPpIfBlock().GetNew(),
        [&](stAnPpIfBlock* astNode_) {
            stGetAstNodePoolPpIfBlock().Free(astNode_); });
}


stPoolUniquePtr<stAnPpIfBlockElseBranch> stAstNodeFactory::CreatePpIfBlockElseBranch() {
    return stPoolUniquePtr<stAnPpIfBlockElseBranch>(stGetAstNodePoolPpIfBlockElseBranch().GetNew(),
        [&](stAnPpIfBlockElseBranch* astNode_) {
            stGetAstNodePoolPpIfBlockElseBranch().Free(astNode_); });
}


stPoolUniquePtr<stAnPpIfBlockElseIfBranch> stAstNodeFactory::CreatePpIfBlockElseIfBranch() {
    return stPoolUniquePtr<stAnPpIfBlockElseIfBranch>(stGetAstNodePoolPpIfBlockElseIfBranch().GetNew(),
        [&](stAnPpIfBlockElseIfBranch* astNode_) {
            stGetAstNodePoolPpIfBlockElseIfBranch().Free(astNode_); });
}


stPoolUniquePtr<stAnPpNegationExpression> stAstNodeFactory::CreatePpNegationExpression() {
    return stPoolUniquePtr<stAnPpNegationExpression>(
        stGetAstNodePoolPpNegationExpression().GetNew(),
        [&](stAnPpNegationExpression* astNode_) {
            stGetAstNodePoolPpNegationExpression().Free(astNode_); });
}


stPoolUniquePtr<stAnPpParenthesisExpression> stAstNodeFactory::CreatePpParenthesisExpression() {
    return stPoolUniquePtr<stAnPpParenthesisExpression>(stGetAstNodePoolPpParenthesisExpression().GetNew(),
        [&](stAnPpParenthesisExpression* astNode_) {
            stGetAstNodePoolPpParenthesisExpression().Free(astNode_); });
}


stPoolUniquePtr<stAnPpRegionBlock> stAstNodeFactory::CreatePpRegionBlock() {
    return stPoolUniquePtr<stAnPpRegionBlock>(stGetAstNodePoolPpRegionBlock().GetNew(),
        [&](stAnPpRegionBlock* astNode_) {
            stGetAstNodePoolPpRegionBlock().Free(astNode_); });
}


stPoolUniquePtr<stAnPpValue> stAstNodeFactory::CreatePpValue() {
    return stPoolUniquePtr<stAnPpValue>(stGetAstNodePoolPpValue().GetNew(),
        [&](stAnPpValue* astNode_) {
            stGetAstNodePoolPpValue().Free(astNode_); });
}


stPoolUniquePtr<stAnProcedureBlock> stAstNodeFactory::CreateProcedureBlock() {
    return stPoolUniquePtr<stAnProcedureBlock>(stGetAstNodePoolProcedureBlock().GetNew(),
        [&](stAnProcedureBlock* astNode_) {
            stGetAstNodePoolProcedureBlock().Free(astNode_); });
}


stPoolUniquePtr<stAnRaiseStatement> stAstNodeFactory::CreateRaiseStatement() {
    return stPoolUniquePtr<stAnRaiseStatement>(stGetAstNodePoolRaiseStatement().GetNew(),
        [&](stAnRaiseStatement* astNode_) {
            stGetAstNodePoolRaiseStatement().Free(astNode_); });
}


stPoolUniquePtr<stAnRemoveHandlerStatement> stAstNodeFactory::CreateRemoveHandlerStatement() {
    return stPoolUniquePtr<stAnRemoveHandlerStatement>(stGetAstNodePoolRemoveHandlerStatement().GetNew(),
        [&](stAnRemoveHandlerStatement* astNode_) {
            stGetAstNodePoolRemoveHandlerStatement().Free(astNode_); });
}


stPoolUniquePtr<stAnReturnStatement> stAstNodeFactory::CreateReturnStatement() {
    return stPoolUniquePtr<stAnReturnStatement>(stGetAstNodePoolReturnStatement().GetNew(),
        [&](stAnReturnStatement* astNode_) {
            stGetAstNodePoolReturnStatement().Free(astNode_); });
}


stPoolUniquePtr<stAnSettingStatement> stAstNodeFactory::CreateSettingStatement() {
    return stPoolUniquePtr<stAnSettingStatement>(stGetAstNodePoolSettingStatement().GetNew(),
        [&](stAnSettingStatement* astNode_) {
            stGetAstNodePoolSettingStatement().Free(astNode_); });
}


stPoolUniquePtr<stAnSingleSemicolon> stAstNodeFactory::CreateSingleSemicolon() {
    return stPoolUniquePtr<stAnSingleSemicolon>(stGetAstNodePoolSingleSemicolon().GetNew(),
        [&](stAnSingleSemicolon* astNode_) {
            stGetAstNodePoolSingleSemicolon().Free(astNode_); });
}


stPoolUniquePtr<stAnString> stAstNodeFactory::CreateString() {
    return stPoolUniquePtr<stAnString>(stGetAstNodePoolString().GetNew(),
        [&](stAnString* astNode_) {
            stGetAstNodePoolString().Free(astNode_); });
}


stPoolUniquePtr<stAnSubscriptExpression> stAstNodeFactory::CreateSubscriptExpression() {
    return stPoolUniquePtr<stAnSubscriptExpression>(stGetAstNodePoolSubscriptExpression().GetNew(),
        [&](stAnSubscriptExpression* astNode_) {
            stGetAstNodePoolSubscriptExpression().Free(astNode_); });
}


stPoolUniquePtr<stAnSubscriptFragment> stAstNodeFactory::CreateSubscriptFragment() {
    return stPoolUniquePtr<stAnSubscriptFragment>(stGetAstNodePoolSubscriptFragment().GetNew(),
        [&](stAnSubscriptFragment* astNode_) {
            stGetAstNodePoolSubscriptFragment().Free(astNode_); });
}


stPoolUniquePtr<stAnTryStatement> stAstNodeFactory::CreateTryStatement() {
    return stPoolUniquePtr<stAnTryStatement>(stGetAstNodePoolTryStatement().GetNew(),
        [&](stAnTryStatement* astNode_) {
            stGetAstNodePoolTryStatement().Free(astNode_); });
}


stPoolUniquePtr<stAnUnaryExpression> stAstNodeFactory::CreateUnaryExpression() {
    return stPoolUniquePtr<stAnUnaryExpression>(stGetAstNodePoolUnaryExpression().GetNew(),
        [&](stAnUnaryExpression* astNode_) {
            stGetAstNodePoolUnaryExpression().Free(astNode_); });
}


stPoolUniquePtr<stAnValue> stAstNodeFactory::CreateValue() {
    return stPoolUniquePtr<stAnValue>(stGetAstNodePoolValue().GetNew(),
        [&](stAnValue* astNode_) {
            stGetAstNodePoolValue().Free(astNode_); });
}


stPoolUniquePtr<stAnWhileLoop> stAstNodeFactory::CreateWhileLoop() {
    return stPoolUniquePtr<stAnWhileLoop>(stGetAstNodePoolWhileLoop().GetNew(),
        [&](stAnWhileLoop* astNode_) {
            stGetAstNodePoolWhileLoop().Free(astNode_); });
}


void stAstNodeFactory::ResetPools() {
    stGetAstNodePoolAddHandlerStatement().Reset();
    stGetAstNodePoolAddSubExpression().Reset();
    stGetAstNodePoolAnnotation().Reset();
    stGetAstNodePoolArgumentListFragment().Reset();
    stGetAstNodePoolArgumentListFragmentElement().Reset();
    stGetAstNodePoolAst().Reset();
    stGetAstNodePoolAwaitExpression().Reset();
    stGetAstNodePoolAwaitStatement().Reset();
    stGetAstNodePoolBlock().Reset();
    stGetAstNodePoolBlockElement().Reset();
    stGetAstNodePoolBreakStatement().Reset();
    stGetAstNodePoolCallExpression().Reset();
    stGetAstNodePoolCallStatement().Reset();
    stGetAstNodePoolComparisonExpression().Reset();
    stGetAstNodePoolCompilationDirective().Reset();
    stGetAstNodePoolConditionalExpression().Reset();
    stGetAstNodePoolConjunctionExpression().Reset();
    stGetAstNodePoolContinueStatement().Reset();
    stGetAstNodePoolDisjunctionExpression().Reset();
    stGetAstNodePoolExecuteStatement().Reset();
    stGetAstNodePoolExpression().Reset();
    stGetAstNodePoolForEachLoop().Reset();
    stGetAstNodePoolForToLoop().Reset();
    stGetAstNodePoolFuncProcInterception().Reset();
    stGetAstNodePoolFunctionBlock().Reset();
    stGetAstNodePoolGlobalVar().Reset();
    stGetAstNodePoolGlobalVarListDeclaration().Reset();
    stGetAstNodePoolGlobalVarListDeclarationElement().Reset();
    stGetAstNodePoolGotoStatement().Reset();
    stGetAstNodePoolIfStatement().Reset();
    stGetAstNodePoolIfStatementElseBranch().Reset();
    stGetAstNodePoolIfStatementElseIfBranch().Reset();
    stGetAstNodePoolLabeledStatement().Reset();
    stGetAstNodePoolLocalVar().Reset();
    stGetAstNodePoolLocalVarListDeclaration().Reset();
    stGetAstNodePoolLocalVarListDeclarationElement().Reset();
    stGetAstNodePoolMemberAccessExpression().Reset();
    stGetAstNodePoolMultilineString().Reset();
    stGetAstNodePoolMultilineStringElement().Reset();
    stGetAstNodePoolMulDivExpression().Reset();
    stGetAstNodePoolNegationExpression().Reset();
    stGetAstNodePoolNewExpression().Reset();
    stGetAstNodePoolNewExpressionA().Reset();
    stGetAstNodePoolNewExpressionB().Reset();
    stGetAstNodePoolParameter().Reset();
    stGetAstNodePoolParameterListFragment().Reset();
    stGetAstNodePoolParameterListFragmentElement().Reset();
    stGetAstNodePoolParameterValue().Reset();
    stGetAstNodePoolParenthesisExpression().Reset();
    stGetAstNodePoolPpConjunctionExpression().Reset();
    stGetAstNodePoolPpDisjunctionExpression().Reset();
    stGetAstNodePoolPpExpression().Reset();
    stGetAstNodePoolPpIfBlock().Reset();
    stGetAstNodePoolPpIfBlockElseBranch().Reset();
    stGetAstNodePoolPpIfBlockElseIfBranch().Reset();
    stGetAstNodePoolPpNegationExpression().Reset();
    stGetAstNodePoolPpParenthesisExpression().Reset();
    stGetAstNodePoolPpRegionBlock().Reset();
    stGetAstNodePoolPpValue().Reset();
    stGetAstNodePoolProcedureBlock().Reset();
    stGetAstNodePoolRaiseStatement().Reset();
    stGetAstNodePoolRemoveHandlerStatement().Reset();
    stGetAstNodePoolReturnStatement().Reset();
    stGetAstNodePoolSettingStatement().Reset();
    stGetAstNodePoolSingleSemicolon().Reset();
    stGetAstNodePoolString().Reset();
    stGetAstNodePoolSubscriptExpression().Reset();
    stGetAstNodePoolSubscriptFragment().Reset();
    stGetAstNodePoolTryStatement().Reset();
    stGetAstNodePoolUnaryExpression().Reset();
    stGetAstNodePoolValue().Reset();
    stGetAstNodePoolWhileLoop().Reset();
}


void stAstNodeFactory::ShrinkPools() {
    stGetAstNodePoolAddHandlerStatement().Shrink();
    stGetAstNodePoolAddSubExpression().Shrink();
    stGetAstNodePoolAnnotation().Shrink();
    stGetAstNodePoolArgumentListFragment().Shrink();
    stGetAstNodePoolArgumentListFragmentElement().Shrink();
    stGetAstNodePoolAst().Shrink();
    stGetAstNodePoolAwaitExpression().Shrink();
    stGetAstNodePoolAwaitStatement().Shrink();
    stGetAstNodePoolBlock().Shrink();
    stGetAstNodePoolBlockElement().Shrink();
    stGetAstNodePoolBreakStatement().Shrink();
    stGetAstNodePoolCallExpression().Shrink();
    stGetAstNodePoolCallStatement().Shrink();
    stGetAstNodePoolComparisonExpression().Shrink();
    stGetAstNodePoolCompilationDirective().Shrink();
    stGetAstNodePoolConditionalExpression().Shrink();
    stGetAstNodePoolConjunctionExpression().Shrink();
    stGetAstNodePoolContinueStatement().Shrink();
    stGetAstNodePoolDisjunctionExpression().Shrink();
    stGetAstNodePoolExecuteStatement().Shrink();
    stGetAstNodePoolExpression().Shrink();
    stGetAstNodePoolForEachLoop().Shrink();
    stGetAstNodePoolForToLoop().Shrink();
    stGetAstNodePoolFuncProcInterception().Shrink();
    stGetAstNodePoolFunctionBlock().Shrink();
    stGetAstNodePoolGlobalVar().Shrink();
    stGetAstNodePoolGlobalVarListDeclaration().Shrink();
    stGetAstNodePoolGlobalVarListDeclarationElement().Shrink();
    stGetAstNodePoolGotoStatement().Shrink();
    stGetAstNodePoolIfStatement().Shrink();
    stGetAstNodePoolIfStatementElseBranch().Shrink();
    stGetAstNodePoolIfStatementElseIfBranch().Shrink();
    stGetAstNodePoolLabeledStatement().Shrink();
    stGetAstNodePoolLocalVar().Shrink();
    stGetAstNodePoolLocalVarListDeclaration().Shrink();
    stGetAstNodePoolLocalVarListDeclarationElement().Shrink();
    stGetAstNodePoolMemberAccessExpression().Shrink();
    stGetAstNodePoolMultilineString().Shrink();
    stGetAstNodePoolMultilineStringElement().Shrink();
    stGetAstNodePoolMulDivExpression().Shrink();
    stGetAstNodePoolNegationExpression().Shrink();
    stGetAstNodePoolNewExpression().Shrink();
    stGetAstNodePoolNewExpressionA().Shrink();
    stGetAstNodePoolNewExpressionB().Shrink();
    stGetAstNodePoolParameter().Shrink();
    stGetAstNodePoolParameterListFragment().Shrink();
    stGetAstNodePoolParameterListFragmentElement().Shrink();
    stGetAstNodePoolParameterValue().Shrink();
    stGetAstNodePoolParenthesisExpression().Shrink();
    stGetAstNodePoolPpConjunctionExpression().Shrink();
    stGetAstNodePoolPpDisjunctionExpression().Shrink();
    stGetAstNodePoolPpExpression().Shrink();
    stGetAstNodePoolPpIfBlock().Shrink();
    stGetAstNodePoolPpIfBlockElseBranch().Shrink();
    stGetAstNodePoolPpIfBlockElseIfBranch().Shrink();
    stGetAstNodePoolPpNegationExpression().Shrink();
    stGetAstNodePoolPpParenthesisExpression().Shrink();
    stGetAstNodePoolPpRegionBlock().Shrink();
    stGetAstNodePoolPpValue().Shrink();
    stGetAstNodePoolProcedureBlock().Shrink();
    stGetAstNodePoolRaiseStatement().Shrink();
    stGetAstNodePoolRemoveHandlerStatement().Shrink();
    stGetAstNodePoolReturnStatement().Shrink();
    stGetAstNodePoolSettingStatement().Shrink();
    stGetAstNodePoolSingleSemicolon().Shrink();
    stGetAstNodePoolString().Shrink();
    stGetAstNodePoolSubscriptExpression().Shrink();
    stGetAstNodePoolSubscriptFragment().Shrink();
    stGetAstNodePoolTryStatement().Shrink();
    stGetAstNodePoolUnaryExpression().Shrink();
    stGetAstNodePoolValue().Shrink();
    stGetAstNodePoolWhileLoop().Shrink();
}
