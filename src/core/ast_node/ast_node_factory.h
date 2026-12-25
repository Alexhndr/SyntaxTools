#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODE_FACTORY_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODE_FACTORY_H


#include "ast_nodes.h"


class stAstNodeFactory final {
public:
    static stPoolUniquePtr<stAnAddHandlerStatement> CreateAddHandlerStatement();
    static stPoolUniquePtr<stAnAddSubExpression> CreateAddSubExpression();
    static stPoolUniquePtr<stAnAnnotation> CreateAnnotation();
    static stPoolUniquePtr<stAnArgumentListFragment> CreateArgumentListFragment();
    static stPoolUniquePtr<stAnArgumentListFragmentElement> CreateArgumentListFragmentElement();
    static stPoolUniquePtr<stAst> CreateAst();
    static stPoolUniquePtr<stAnAwaitExpression> CreateAwaitExpression();
    static stPoolUniquePtr<stAnAwaitStatement> CreateAwaitStatement();
    static stPoolUniquePtr<stAnBlock> CreateBlock();
    static stPoolUniquePtr<stAnBlockElement> CreateBlockElement();
    static stPoolUniquePtr<stAnBreakStatement> CreateBreakStatement();
    static stPoolUniquePtr<stAnCallExpression> CreateCallExpression();
    static stPoolUniquePtr<stAnCallStatement> CreateCallStatement();
    static stPoolUniquePtr<stAnComparisonExpression> CreateComparisonExpression();
    static stPoolUniquePtr<stAnCompilationDirective> CreateCompilationDirective();
    static stPoolUniquePtr<stAnConditionalExpression> CreateConditionalExpression();
    static stPoolUniquePtr<stAnConjunctionExpression> CreateConjunctionExpression();
    static stPoolUniquePtr<stAnContinueStatement> CreateContinueStatement();
    static stPoolUniquePtr<stAnDisjunctionExpression> CreateDisjunctionExpression();
    static stPoolUniquePtr<stAnExecuteStatement> CreateExecuteStatement();
    static stPoolUniquePtr<stAnExpression> CreateExpression();
    static stPoolUniquePtr<stAnForEachLoop> CreateForEachLoop();
    static stPoolUniquePtr<stAnForToLoop> CreateForToLoop();
    static stPoolUniquePtr<stAnFuncProcInterception> CreateFuncProcInterception();
    static stPoolUniquePtr<stAnFunctionBlock> CreateFunctionBlock();
    static stPoolUniquePtr<stAnGlobalVar> CreateGlobalVar();
    static stPoolUniquePtr<stAnGlobalVarListDeclaration> CreateGlobalVarListDeclaration();
    static stPoolUniquePtr<stAnGlobalVarListDeclarationElement> CreateGlobalVarListDeclarationElement();
    static stPoolUniquePtr<stAnGotoStatement> CreateGotoStatement();
    static stPoolUniquePtr<stAnIfStatement> CreateIfStatement();
    static stPoolUniquePtr<stAnIfStatementElseBranch> CreateIfStatementElseBranch();
    static stPoolUniquePtr<stAnIfStatementElseIfBranch> CreateIfStatementElseIfBranch();
    static stPoolUniquePtr<stAnLabeledStatement> CreateLabeledStatement();
    static stPoolUniquePtr<stAnLocalVar> CreateLocalVar();
    static stPoolUniquePtr<stAnLocalVarListDeclaration> CreateLocalVarListDeclaration();
    static stPoolUniquePtr<stAnLocalVarListDeclarationElement> CreateLocalVarListDeclarationElement();
    static stPoolUniquePtr<stAnMemberAccessExpression> CreateMemberAccessExpression();
    static stPoolUniquePtr<stAnMulDivExpression> CreateMulDivExpression();
    static stPoolUniquePtr<stAnMultilineString> CreateMultilineString();
    static stPoolUniquePtr<stAnMultilineStringElement> CreateMultilineStringElement();
    static stPoolUniquePtr<stAnNegationExpression> CreateNegationExpression();
    static stPoolUniquePtr<stAnNewExpression> CreateNewExpression();
    static stPoolUniquePtr<stAnNewExpressionA> CreateNewExpressionA();
    static stPoolUniquePtr<stAnNewExpressionB> CreateNewExpressionB();
    static stPoolUniquePtr<stAnParameter> CreateParameter();
    static stPoolUniquePtr<stAnParameterListFragment> CreateParameterListFragment();
    static stPoolUniquePtr<stAnParameterListFragmentElement> CreateParameterListFragmentElement();
    static stPoolUniquePtr<stAnParameterValue> CreateParameterValue();
    static stPoolUniquePtr<stAnParenthesisExpression> CreateParenthesisExpression();
    static stPoolUniquePtr<stAnPpConjunctionExpression> CreatePpConjunctionExpression();
    static stPoolUniquePtr<stAnPpDisjunctionExpression> CreatePpDisjunctionExpression();
    static stPoolUniquePtr<stAnPpExpression> CreatePpExpression();
    static stPoolUniquePtr<stAnPpIfBlock> CreatePpIfBlock();
    static stPoolUniquePtr<stAnPpIfBlockElseBranch> CreatePpIfBlockElseBranch();
    static stPoolUniquePtr<stAnPpIfBlockElseIfBranch> CreatePpIfBlockElseIfBranch();
    static stPoolUniquePtr<stAnPpNegationExpression> CreatePpNegationExpression();
    static stPoolUniquePtr<stAnPpParenthesisExpression> CreatePpParenthesisExpression();
    static stPoolUniquePtr<stAnPpRegionBlock> CreatePpRegionBlock();
    static stPoolUniquePtr<stAnPpValue> CreatePpValue();
    static stPoolUniquePtr<stAnProcedureBlock> CreateProcedureBlock();
    static stPoolUniquePtr<stAnRaiseStatement> CreateRaiseStatement();
    static stPoolUniquePtr<stAnRemoveHandlerStatement> CreateRemoveHandlerStatement();
    static stPoolUniquePtr<stAnReturnStatement> CreateReturnStatement();
    static stPoolUniquePtr<stAnSettingStatement> CreateSettingStatement();
    static stPoolUniquePtr<stAnSingleSemicolon> CreateSingleSemicolon();
    static stPoolUniquePtr<stAnString> CreateString();
    static stPoolUniquePtr<stAnSubscriptExpression> CreateSubscriptExpression();
    static stPoolUniquePtr<stAnSubscriptFragment> CreateSubscriptFragment();
    static stPoolUniquePtr<stAnTryStatement> CreateTryStatement();
    static stPoolUniquePtr<stAnUnaryExpression> CreateUnaryExpression();
    static stPoolUniquePtr<stAnValue> CreateValue();
    static stPoolUniquePtr<stAnWhileLoop> CreateWhileLoop();
    
    static void ResetPools();
    static void ShrinkPools();
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODE_FACTORY_H
