#include "ast_node_pools.h"


stObjectPool<stAnAddHandlerStatement>& stGetAstNodePoolAddHandlerStatement() {
    static stObjectPool<stAnAddHandlerStatement> pool;
    return pool;
}


stObjectPool<stAnAddSubExpression>& stGetAstNodePoolAddSubExpression() {
    static stObjectPool<stAnAddSubExpression> pool;
    return pool;
}


stObjectPool<stAnAnnotation>& stGetAstNodePoolAnnotation() {
    static stObjectPool<stAnAnnotation> pool;
    return pool;
}


stObjectPool<stAnArgumentListFragment>& stGetAstNodePoolArgumentListFragment() {
    static stObjectPool<stAnArgumentListFragment> pool;
    return pool;
}


stObjectPool<stAnArgumentListFragmentElement>& stGetAstNodePoolArgumentListFragmentElement() {
    static stObjectPool<stAnArgumentListFragmentElement> pool;
    return pool;
}


stObjectPool<stAst>& stGetAstNodePoolAst() {
    static stObjectPool<stAst> pool;
    return pool;
}


stObjectPool<stAnAwaitExpression>& stGetAstNodePoolAwaitExpression() {
    static stObjectPool<stAnAwaitExpression> pool;
    return pool;
}


stObjectPool<stAnAwaitStatement>& stGetAstNodePoolAwaitStatement() {
    static stObjectPool<stAnAwaitStatement> pool;
    return pool;
}


stObjectPool<stAnBlock>& stGetAstNodePoolBlock() {
    static stObjectPool<stAnBlock> pool;
    return pool;
}


stObjectPool<stAnBlockElement>& stGetAstNodePoolBlockElement() {
    static stObjectPool<stAnBlockElement> pool;
    return pool;
}


stObjectPool<stAnBreakStatement>& stGetAstNodePoolBreakStatement() {
    static stObjectPool<stAnBreakStatement> pool;
    return pool;
}


stObjectPool<stAnCallExpression>& stGetAstNodePoolCallExpression() {
    static stObjectPool<stAnCallExpression> pool;
    return pool;
}


stObjectPool<stAnCallStatement>& stGetAstNodePoolCallStatement() {
    static stObjectPool<stAnCallStatement> pool;
    return pool;
}


stObjectPool<stAnComparisonExpression>& stGetAstNodePoolComparisonExpression() {
    static stObjectPool<stAnComparisonExpression> pool;
    return pool;
}


stObjectPool<stAnCompilationDirective>& stGetAstNodePoolCompilationDirective() {
    static stObjectPool<stAnCompilationDirective> pool;
    return pool;
}


stObjectPool<stAnConditionalExpression>& stGetAstNodePoolConditionalExpression() {
    static stObjectPool<stAnConditionalExpression> pool;
    return pool;
}


stObjectPool<stAnConjunctionExpression>& stGetAstNodePoolConjunctionExpression() {
    static stObjectPool<stAnConjunctionExpression> pool;
    return pool;
}


stObjectPool<stAnContinueStatement>& stGetAstNodePoolContinueStatement() {
    static stObjectPool<stAnContinueStatement> pool;
    return pool;
}


stObjectPool<stAnDisjunctionExpression>& stGetAstNodePoolDisjunctionExpression() {
    static stObjectPool<stAnDisjunctionExpression> pool;
    return pool;
}


stObjectPool<stAnExecuteStatement>& stGetAstNodePoolExecuteStatement() {
    static stObjectPool<stAnExecuteStatement> pool;
    return pool;
}


stObjectPool<stAnExpression>& stGetAstNodePoolExpression() {
    static stObjectPool<stAnExpression> pool;
    return pool;
}


stObjectPool<stAnForEachLoop>& stGetAstNodePoolForEachLoop() {
    static stObjectPool<stAnForEachLoop> pool;
    return pool;
}


stObjectPool<stAnForToLoop>& stGetAstNodePoolForToLoop() {
    static stObjectPool<stAnForToLoop> pool;
    return pool;
}


stObjectPool<stAnFuncProcInterception>& stGetAstNodePoolFuncProcInterception() {
    static stObjectPool<stAnFuncProcInterception> pool;
    return pool;
}


stObjectPool<stAnFunctionBlock>& stGetAstNodePoolFunctionBlock() {
    static stObjectPool<stAnFunctionBlock> pool;
    return pool;
}


stObjectPool<stAnGlobalVar>& stGetAstNodePoolGlobalVar() {
    static stObjectPool<stAnGlobalVar> pool;
    return pool;
}


stObjectPool<stAnGlobalVarListDeclaration>& stGetAstNodePoolGlobalVarListDeclaration() {
    static stObjectPool<stAnGlobalVarListDeclaration> pool;
    return pool;
}


stObjectPool<stAnGlobalVarListDeclarationElement>& stGetAstNodePoolGlobalVarListDeclarationElement() {
    static stObjectPool<stAnGlobalVarListDeclarationElement> pool;
    return pool;
}


stObjectPool<stAnGotoStatement>& stGetAstNodePoolGotoStatement() {
    static stObjectPool<stAnGotoStatement> pool;
    return pool;
}


stObjectPool<stAnIfStatement>& stGetAstNodePoolIfStatement() {
    static stObjectPool<stAnIfStatement> pool;
    return pool;
}


stObjectPool<stAnIfStatementElseBranch>& stGetAstNodePoolIfStatementElseBranch() {
    static stObjectPool<stAnIfStatementElseBranch> pool;
    return pool;
}


stObjectPool<stAnIfStatementElseIfBranch>& stGetAstNodePoolIfStatementElseIfBranch() {
    static stObjectPool<stAnIfStatementElseIfBranch> pool;
    return pool;
}


stObjectPool<stAnLabeledStatement>& stGetAstNodePoolLabeledStatement() {
    static stObjectPool<stAnLabeledStatement> pool;
    return pool;
}


stObjectPool<stAnLocalVar>& stGetAstNodePoolLocalVar() {
    static stObjectPool<stAnLocalVar> pool;
    return pool;
}


stObjectPool<stAnLocalVarListDeclaration>& stGetAstNodePoolLocalVarListDeclaration() {
    static stObjectPool<stAnLocalVarListDeclaration> pool;
    return pool;
}


stObjectPool<stAnLocalVarListDeclarationElement>& stGetAstNodePoolLocalVarListDeclarationElement() {
    static stObjectPool<stAnLocalVarListDeclarationElement> pool;
    return pool;
}


stObjectPool<stAnMemberAccessExpression>& stGetAstNodePoolMemberAccessExpression() {
    static stObjectPool<stAnMemberAccessExpression> pool;
    return pool;
}


stObjectPool<stAnMulDivExpression>& stGetAstNodePoolMulDivExpression() {
    static stObjectPool<stAnMulDivExpression> pool;
    return pool;
}


stObjectPool<stAnMultilineString>& stGetAstNodePoolMultilineString() {
    static stObjectPool<stAnMultilineString> pool;
    return pool;
}


stObjectPool<stAnMultilineStringElement>& stGetAstNodePoolMultilineStringElement() {
    static stObjectPool<stAnMultilineStringElement> pool;
    return pool;
}


stObjectPool<stAnNegationExpression>& stGetAstNodePoolNegationExpression() {
    static stObjectPool<stAnNegationExpression> pool;
    return pool;
}


stObjectPool<stAnNewExpression>& stGetAstNodePoolNewExpression() {
    static stObjectPool<stAnNewExpression> pool;
    return pool;
}


stObjectPool<stAnNewExpressionA>& stGetAstNodePoolNewExpressionA() {
    static stObjectPool<stAnNewExpressionA> pool;
    return pool;
}


stObjectPool<stAnNewExpressionB>& stGetAstNodePoolNewExpressionB() {
    static stObjectPool<stAnNewExpressionB> pool;
    return pool;
}


stObjectPool<stAnParameter>& stGetAstNodePoolParameter() {
    static stObjectPool<stAnParameter> pool;
    return pool;
}


stObjectPool<stAnParameterListFragment>& stGetAstNodePoolParameterListFragment() {
    static stObjectPool<stAnParameterListFragment> pool;
    return pool;
}


stObjectPool<stAnParameterListFragmentElement>& stGetAstNodePoolParameterListFragmentElement() {
    static stObjectPool<stAnParameterListFragmentElement> pool;
    return pool;
}


stObjectPool<stAnParameterValue>& stGetAstNodePoolParameterValue() {
    static stObjectPool<stAnParameterValue> pool;
    return pool;
}


stObjectPool<stAnParenthesisExpression>& stGetAstNodePoolParenthesisExpression() {
    static stObjectPool<stAnParenthesisExpression> pool;
    return pool;
}


stObjectPool<stAnPpConjunctionExpression>& stGetAstNodePoolPpConjunctionExpression() {
    static stObjectPool<stAnPpConjunctionExpression> pool;
    return pool;
}


stObjectPool<stAnPpDisjunctionExpression>& stGetAstNodePoolPpDisjunctionExpression() {
    static stObjectPool<stAnPpDisjunctionExpression> pool;
    return pool;
}


stObjectPool<stAnPpExpression>& stGetAstNodePoolPpExpression() {
    static stObjectPool<stAnPpExpression> pool;
    return pool;
}


stObjectPool<stAnPpIfBlock>& stGetAstNodePoolPpIfBlock() {
    static stObjectPool<stAnPpIfBlock> pool;
    return pool;
}


stObjectPool<stAnPpIfBlockElseBranch>& stGetAstNodePoolPpIfBlockElseBranch() {
    static stObjectPool<stAnPpIfBlockElseBranch> pool;
    return pool;
}


stObjectPool<stAnPpIfBlockElseIfBranch>& stGetAstNodePoolPpIfBlockElseIfBranch() {
    static stObjectPool<stAnPpIfBlockElseIfBranch> pool;
    return pool;
}


stObjectPool<stAnPpNegationExpression>& stGetAstNodePoolPpNegationExpression() {
    static stObjectPool<stAnPpNegationExpression> pool;
    return pool;
}


stObjectPool<stAnPpParenthesisExpression>& stGetAstNodePoolPpParenthesisExpression() {
    static stObjectPool<stAnPpParenthesisExpression> pool;
    return pool;
}


stObjectPool<stAnPpRegionBlock>& stGetAstNodePoolPpRegionBlock() {
    static stObjectPool<stAnPpRegionBlock> pool;
    return pool;
}


stObjectPool<stAnPpValue>& stGetAstNodePoolPpValue() {
    static stObjectPool<stAnPpValue> pool;
    return pool;
}


stObjectPool<stAnProcedureBlock>& stGetAstNodePoolProcedureBlock() {
    static stObjectPool<stAnProcedureBlock> pool;
    return pool;
}


stObjectPool<stAnRaiseStatement>& stGetAstNodePoolRaiseStatement() {
    static stObjectPool<stAnRaiseStatement> pool;
    return pool;
}


stObjectPool<stAnRemoveHandlerStatement>& stGetAstNodePoolRemoveHandlerStatement() {
    static stObjectPool<stAnRemoveHandlerStatement> pool;
    return pool;
}


stObjectPool<stAnReturnStatement>& stGetAstNodePoolReturnStatement() {
    static stObjectPool<stAnReturnStatement> pool;
    return pool;
}


stObjectPool<stAnSettingStatement>& stGetAstNodePoolSettingStatement() {
    static stObjectPool<stAnSettingStatement> pool;
    return pool;
}


stObjectPool<stAnSingleSemicolon>& stGetAstNodePoolSingleSemicolon() {
    static stObjectPool<stAnSingleSemicolon> pool;
    return pool;
}


stObjectPool<stAnString>& stGetAstNodePoolString() {
    static stObjectPool<stAnString> pool;
    return pool;
}


stObjectPool<stAnSubscriptExpression>& stGetAstNodePoolSubscriptExpression() {
    static stObjectPool<stAnSubscriptExpression> pool;
    return pool;
}


stObjectPool<stAnSubscriptFragment>& stGetAstNodePoolSubscriptFragment() {
    static stObjectPool<stAnSubscriptFragment> pool;
    return pool;
}


stObjectPool<stAnTryStatement>& stGetAstNodePoolTryStatement() {
    static stObjectPool<stAnTryStatement> pool;
    return pool;
}


stObjectPool<stAnUnaryExpression>& stGetAstNodePoolUnaryExpression() {
    static stObjectPool<stAnUnaryExpression> pool;
    return pool;
}


stObjectPool<stAnValue>& stGetAstNodePoolValue() {
    static stObjectPool<stAnValue> pool;
    return pool;
}


stObjectPool<stAnWhileLoop>& stGetAstNodePoolWhileLoop() {
    static stObjectPool<stAnWhileLoop> pool;
    return pool;
}
