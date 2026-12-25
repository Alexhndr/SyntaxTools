#include "ast_node/ast_node_factory.h"
#include "lexer/lexer.h"
#include "parser/parser.h"
#include "token/helpers.h"
#include "core.h"


bool stSyntaxTools::GetAst(const stTokenStream& tokenStream, stAst& ast) {
    if (!stParser::stTstFillAst(tokenStream, ast)) {
        ResetPools();
        return false;
    }
    
    ShrinkPools();
    return true;
}


bool stSyntaxTools::GetTokenStream(const std::wstring& string, stTokenStream& tokenStream) {
    return stLexer::FillTokenStream(string, tokenStream);
}


std::optional<std::wstring> stSyntaxTools::GetStringRepresentationOfToken(const std::wstring& string,
    const stToken& token) {
    return stGetStringRepresentationOfToken(string, token);
}


stPoolUniquePtr<stAnAddHandlerStatement> stSyntaxTools::CreateAddHandlerStatement() {
    return std::move(stAstNodeFactory::CreateAddHandlerStatement());
}


stPoolUniquePtr<stAnAddSubExpression> stSyntaxTools::CreateAddSubExpression() {
    return std::move(stAstNodeFactory::CreateAddSubExpression());
}


stPoolUniquePtr<stAnAnnotation> stSyntaxTools::CreateAnnotation() {
    return std::move(stAstNodeFactory::CreateAnnotation());
}


stPoolUniquePtr<stAnArgumentListFragment> stSyntaxTools::CreateArgumentListFragment() {
    return std::move(stAstNodeFactory::CreateArgumentListFragment());
}


stPoolUniquePtr<stAnArgumentListFragmentElement> stSyntaxTools::CreateArgumentListFragmentElement() {
    return std::move(stAstNodeFactory::CreateArgumentListFragmentElement());
}


stPoolUniquePtr<stAst> stSyntaxTools::CreateAst() {
    return std::move(stAstNodeFactory::CreateAst());
}


stPoolUniquePtr<stAnAwaitExpression> stSyntaxTools::CreateAwaitExpression() {
    return std::move(stAstNodeFactory::CreateAwaitExpression());
}


stPoolUniquePtr<stAnAwaitStatement> stSyntaxTools::CreateAwaitStatement() {
    return std::move(stAstNodeFactory::CreateAwaitStatement());
}


stPoolUniquePtr<stAnBlock> stSyntaxTools::CreateBlock() {
    return std::move(stAstNodeFactory::CreateBlock());
}


stPoolUniquePtr<stAnBlockElement> stSyntaxTools::CreateBlockElement() {
    return std::move(stAstNodeFactory::CreateBlockElement());
}


stPoolUniquePtr<stAnBreakStatement> stSyntaxTools::CreateBreakStatement() {
    return std::move(stAstNodeFactory::CreateBreakStatement());
}


stPoolUniquePtr<stAnCallExpression> stSyntaxTools::CreateCallExpression() {
    return std::move(stAstNodeFactory::CreateCallExpression());
}


stPoolUniquePtr<stAnCallStatement> stSyntaxTools::CreateCallStatement() {
    return std::move(stAstNodeFactory::CreateCallStatement());
}


stPoolUniquePtr<stAnComparisonExpression> stSyntaxTools::CreateComparisonExpression() {
    return std::move(stAstNodeFactory::CreateComparisonExpression());
}


stPoolUniquePtr<stAnCompilationDirective> stSyntaxTools::CreateCompilationDirective() {
    return std::move(stAstNodeFactory::CreateCompilationDirective());
}


stPoolUniquePtr<stAnConditionalExpression> stSyntaxTools::CreateConditionalExpression() {
    return std::move(stAstNodeFactory::CreateConditionalExpression());
}


stPoolUniquePtr<stAnConjunctionExpression> stSyntaxTools::CreateConjunctionExpression() {
    return std::move(stAstNodeFactory::CreateConjunctionExpression());
}


stPoolUniquePtr<stAnContinueStatement> stSyntaxTools::CreateContinueStatement() {
    return std::move(stAstNodeFactory::CreateContinueStatement());
}


stPoolUniquePtr<stAnDisjunctionExpression> stSyntaxTools::CreateDisjunctionExpression() {
    return std::move(stAstNodeFactory::CreateDisjunctionExpression());
}


stPoolUniquePtr<stAnExecuteStatement> stSyntaxTools::CreateExecuteStatement() {
    return std::move(stAstNodeFactory::CreateExecuteStatement());
}


stPoolUniquePtr<stAnExpression> stSyntaxTools::CreateExpression() {
    return std::move(stAstNodeFactory::CreateExpression());
}


stPoolUniquePtr<stAnForEachLoop> stSyntaxTools::CreateForEachLoop() {
    return std::move(stAstNodeFactory::CreateForEachLoop());
}


stPoolUniquePtr<stAnForToLoop> stSyntaxTools::CreateForToLoop() {
    return std::move(stAstNodeFactory::CreateForToLoop());
}


stPoolUniquePtr<stAnFuncProcInterception> stSyntaxTools::CreateFuncProcInterception() {
    return std::move(stAstNodeFactory::CreateFuncProcInterception());
}


stPoolUniquePtr<stAnFunctionBlock> stSyntaxTools::CreateFunctionBlock() {
    return std::move(stAstNodeFactory::CreateFunctionBlock());
}


stPoolUniquePtr<stAnGlobalVar> stSyntaxTools::CreateGlobalVar() {
    return std::move(stAstNodeFactory::CreateGlobalVar());
}


stPoolUniquePtr<stAnGlobalVarListDeclaration> stSyntaxTools::CreateGlobalVarListDeclaration() {
    return std::move(stAstNodeFactory::CreateGlobalVarListDeclaration());
}


stPoolUniquePtr<stAnGlobalVarListDeclarationElement> stSyntaxTools::CreateGlobalVarListDeclarationElement() {
    return std::move(stAstNodeFactory::CreateGlobalVarListDeclarationElement());
}


stPoolUniquePtr<stAnGotoStatement> stSyntaxTools::CreateGotoStatement() {
    return std::move(stAstNodeFactory::CreateGotoStatement());
}


stPoolUniquePtr<stAnIfStatement> stSyntaxTools::CreateIfStatement() {
    return std::move(stAstNodeFactory::CreateIfStatement());
}


stPoolUniquePtr<stAnIfStatementElseBranch> stSyntaxTools::CreateIfStatementElseBranch() {
    return std::move(stAstNodeFactory::CreateIfStatementElseBranch());
}


stPoolUniquePtr<stAnIfStatementElseIfBranch> stSyntaxTools::CreateIfStatementElseIfBranch() {
    return std::move(stAstNodeFactory::CreateIfStatementElseIfBranch());
}


stPoolUniquePtr<stAnLabeledStatement> stSyntaxTools::CreateLabeledStatement() {
    return std::move(stAstNodeFactory::CreateLabeledStatement());
}


stPoolUniquePtr<stAnLocalVar> stSyntaxTools::CreateLocalVar() {
    return std::move(stAstNodeFactory::CreateLocalVar());
}


stPoolUniquePtr<stAnLocalVarListDeclaration> stSyntaxTools::CreateLocalVarListDeclaration() {
    return std::move(stAstNodeFactory::CreateLocalVarListDeclaration());
}


stPoolUniquePtr<stAnLocalVarListDeclarationElement> stSyntaxTools::CreateLocalVarListDeclarationElement() {
    return std::move(stAstNodeFactory::CreateLocalVarListDeclarationElement());
}


stPoolUniquePtr<stAnMemberAccessExpression> stSyntaxTools::CreateMemberAccessExpression() {
    return std::move(stAstNodeFactory::CreateMemberAccessExpression());
}


stPoolUniquePtr<stAnMulDivExpression> stSyntaxTools::CreateMulDivExpression() {
    return std::move(stAstNodeFactory::CreateMulDivExpression());
}


stPoolUniquePtr<stAnMultilineString> stSyntaxTools::CreateMultilineString() {
    return std::move(stAstNodeFactory::CreateMultilineString());
}


stPoolUniquePtr<stAnMultilineStringElement> stSyntaxTools::CreateMultilineStringElement() {
    return std::move(stAstNodeFactory::CreateMultilineStringElement());
}


stPoolUniquePtr<stAnNegationExpression> stSyntaxTools::CreateNegationExpression() {
    return std::move(stAstNodeFactory::CreateNegationExpression());
}


stPoolUniquePtr<stAnNewExpression> stSyntaxTools::CreateNewExpression() {
    return std::move(stAstNodeFactory::CreateNewExpression());
}


stPoolUniquePtr<stAnNewExpressionA> stSyntaxTools::CreateNewExpressionA() {
    return std::move(stAstNodeFactory::CreateNewExpressionA());
}


stPoolUniquePtr<stAnNewExpressionB> stSyntaxTools::CreateNewExpressionB() {
    return std::move(stAstNodeFactory::CreateNewExpressionB());
}


stPoolUniquePtr<stAnParameter> stSyntaxTools::CreateParameter() {
    return std::move(stAstNodeFactory::CreateParameter());
}


stPoolUniquePtr<stAnParameterListFragment> stSyntaxTools::CreateParameterListFragment() {
    return std::move(stAstNodeFactory::CreateParameterListFragment());
}


stPoolUniquePtr<stAnParameterListFragmentElement> stSyntaxTools::CreateParameterListFragmentElement() {
    return std::move(stAstNodeFactory::CreateParameterListFragmentElement());
}


stPoolUniquePtr<stAnParameterValue> stSyntaxTools::CreateParameterValue() {
    return std::move(stAstNodeFactory::CreateParameterValue());
}


stPoolUniquePtr<stAnParenthesisExpression> stSyntaxTools::CreateParenthesisExpression() {
    return std::move(stAstNodeFactory::CreateParenthesisExpression());
}


stPoolUniquePtr<stAnPpConjunctionExpression> stSyntaxTools::CreatePpConjunctionExpression() {
    return std::move(stAstNodeFactory::CreatePpConjunctionExpression());
}


stPoolUniquePtr<stAnPpDisjunctionExpression> stSyntaxTools::CreatePpDisjunctionExpression() {
    return std::move(stAstNodeFactory::CreatePpDisjunctionExpression());
}


stPoolUniquePtr<stAnPpExpression> stSyntaxTools::CreatePpExpression() {
    return std::move(stAstNodeFactory::CreatePpExpression());
}


stPoolUniquePtr<stAnPpIfBlock> stSyntaxTools::CreatePpIfBlock() {
    return std::move(stAstNodeFactory::CreatePpIfBlock());
}


stPoolUniquePtr<stAnPpIfBlockElseBranch> stSyntaxTools::CreatePpIfBlockElseBranch() {
    return std::move(stAstNodeFactory::CreatePpIfBlockElseBranch());
}


stPoolUniquePtr<stAnPpIfBlockElseIfBranch> stSyntaxTools::CreatePpIfBlockElseIfBranch() {
    return std::move(stAstNodeFactory::CreatePpIfBlockElseIfBranch());
}


stPoolUniquePtr<stAnPpNegationExpression> stSyntaxTools::CreatePpNegationExpression() {
    return std::move(stAstNodeFactory::CreatePpNegationExpression());
}


stPoolUniquePtr<stAnPpParenthesisExpression> stSyntaxTools::CreatePpParenthesisExpression() {
    return std::move(stAstNodeFactory::CreatePpParenthesisExpression());
}


stPoolUniquePtr<stAnPpRegionBlock> stSyntaxTools::CreatePpRegionBlock() {
    return std::move(stAstNodeFactory::CreatePpRegionBlock());
}


stPoolUniquePtr<stAnPpValue> stSyntaxTools::CreatePpValue() {
    return std::move(stAstNodeFactory::CreatePpValue());
}


stPoolUniquePtr<stAnProcedureBlock> stSyntaxTools::CreateProcedureBlock() {
    return std::move(stAstNodeFactory::CreateProcedureBlock());
}


stPoolUniquePtr<stAnRaiseStatement> stSyntaxTools::CreateRaiseStatement() {
    return std::move(stAstNodeFactory::CreateRaiseStatement());
}


stPoolUniquePtr<stAnRemoveHandlerStatement> stSyntaxTools::CreateRemoveHandlerStatement() {
    return std::move(stAstNodeFactory::CreateRemoveHandlerStatement());
}


stPoolUniquePtr<stAnReturnStatement> stSyntaxTools::CreateReturnStatement() {
    return std::move(stAstNodeFactory::CreateReturnStatement());
}


stPoolUniquePtr<stAnSettingStatement> stSyntaxTools::CreateSettingStatement() {
    return std::move(stAstNodeFactory::CreateSettingStatement());
}


stPoolUniquePtr<stAnSingleSemicolon> stSyntaxTools::CreateSingleSemicolon() {
    return std::move(stAstNodeFactory::CreateSingleSemicolon());
}


stPoolUniquePtr<stAnString> stSyntaxTools::CreateString() {
    return std::move(stAstNodeFactory::CreateString());
}


stPoolUniquePtr<stAnSubscriptExpression> stSyntaxTools::CreateSubscriptExpression() {
    return std::move(stAstNodeFactory::CreateSubscriptExpression());
}


stPoolUniquePtr<stAnSubscriptFragment> stSyntaxTools::CreateSubscriptFragment() {
    return std::move(stAstNodeFactory::CreateSubscriptFragment());
}


stPoolUniquePtr<stAnTryStatement> stSyntaxTools::CreateTryStatement() {
    return std::move(stAstNodeFactory::CreateTryStatement());
}


stPoolUniquePtr<stAnUnaryExpression> stSyntaxTools::CreateUnaryExpression() {
    return std::move(stAstNodeFactory::CreateUnaryExpression());
}


stPoolUniquePtr<stAnValue> stSyntaxTools::CreateValue() {
    return std::move(stAstNodeFactory::CreateValue());
}


stPoolUniquePtr<stAnWhileLoop> stSyntaxTools::CreateWhileLoop() {
    return std::move(stAstNodeFactory::CreateWhileLoop());
}


void stSyntaxTools::ResetPools() {
    stAstNodeFactory::ResetPools();
}


void stSyntaxTools::ShrinkPools() {
    stAstNodeFactory::ShrinkPools();
}
