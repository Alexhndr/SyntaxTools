#ifndef SYNTAX_TOOLS_SRC_CORE_CONST_AST_NODE_AST_NODE_VISITOR_H
#define SYNTAX_TOOLS_SRC_CORE_CONST_AST_NODE_AST_NODE_VISITOR_H


#include "ast_nodes.h"


// The architectural decision: methods of the class below aren't vitrual because...


class stConstAstNodeVisitor {
public:
    virtual ~stConstAstNodeVisitor() = default;
    
    virtual void VisitAddHandlerStatement([[maybe_unused]] const stAnAddHandlerStatement& addHandlerStatement) {
    }
    
    virtual void VisitAddSubExpression([[maybe_unused]] const stAnAddSubExpression& addSubExpression) {
    }
    
    virtual void VisitAnnotation([[maybe_unused]] const stAnAnnotation& annotation) {
    }
    
    virtual void VisitArgumentListFragment([[maybe_unused]] const stAnArgumentListFragment& argumentListFragment) {
    }
    
    virtual void VisitArgumentListFragmentElement(
        [[maybe_unused]] const stAnArgumentListFragmentElement& argumentListFragmentElement) {
    }
    
    virtual void VisitAst([[maybe_unused]] const stAst& ast) {
    }
    
    virtual void VisitAwaitExpression([[maybe_unused]] const stAnAwaitExpression& awaitExpression) {
    }
    
    virtual void VisitAwaitStatement([[maybe_unused]] const stAnAwaitStatement& awaitStatement) {
    }
    
    virtual void VisitBlock([[maybe_unused]] const stAnBlock& block) {
    }
    
    virtual void VisitBlockElement([[maybe_unused]] const stAnBlockElement& blockElement) {
    }
    
    virtual void VisitBreakStatement([[maybe_unused]] const stAnBreakStatement& breakStatement) {
    }
    
    virtual void VisitCallExpression([[maybe_unused]] const stAnCallExpression& callExpression) {
    }
    
    virtual void VisitCallStatement([[maybe_unused]] const stAnCallStatement& callStatement) {
    }
    
    virtual void VisitComparisonExpression([[maybe_unused]] const stAnComparisonExpression& comparisonExpression) {
    }
    
    virtual void VisitCompilationDirective([[maybe_unused]] const stAnCompilationDirective& compilationDirective) {
    }
    
    virtual void VisitConditionalExpression([[maybe_unused]] const stAnConditionalExpression& conditionalExpression) {
    }
    
    virtual void VisitConjunctionExpression([[maybe_unused]] const stAnConjunctionExpression& conjunctionExpression) {
    }
    
    virtual void VisitContinueStatement([[maybe_unused]] const stAnContinueStatement& continueStatement) {
    }
    
    virtual void VisitDisjunctionExpression([[maybe_unused]] const stAnDisjunctionExpression& disjunctionExpression) {
    }
    
    virtual void VisitExecuteStatement([[maybe_unused]] const stAnExecuteStatement& executeStatement) {
    }
    
    virtual void VisitExpression([[maybe_unused]] const stAnExpression& expression) {
    }
    
    virtual void VisitForEachLoop([[maybe_unused]] const stAnForEachLoop& forEachLoop) {
    }
    
    virtual void VisitForToLoop([[maybe_unused]] const stAnForToLoop& forToLoop) {
    }
    
    virtual void VisitFuncProcInterception([[maybe_unused]] const stAnFuncProcInterception& funcProcInterception) {
    }
    
    virtual void VisitFunctionBlock([[maybe_unused]] const stAnFunctionBlock& functionBlock) {
    }
    
    virtual void VisitGlobalVar([[maybe_unused]] const stAnGlobalVar& globalVar) {
    }
    
    virtual void VisitGlobalVarListDeclaration(
        [[maybe_unused]] const stAnGlobalVarListDeclaration& globalVarListDeclaration) {
    }
    
    virtual void VisitGlobalVarListDeclarationElement(
        [[maybe_unused]] const stAnGlobalVarListDeclarationElement& globalVarListDeclarationElement) {
    }
    
    virtual void VisitGotoStatement([[maybe_unused]] const stAnGotoStatement& gotoStatement) {
    }
    
    virtual void VisitIfStatement([[maybe_unused]] const stAnIfStatement& ifStatement) {
    }
    
    virtual void VisitIfStatementElseBranch([[maybe_unused]] const stAnIfStatementElseBranch& ifStatementElseBranch) {
    }
    
    virtual void VisitIfStatementElseIfBranch(
        [[maybe_unused]] const stAnIfStatementElseIfBranch& ifStatementElseIfBranch) {
    }
    
    virtual void VisitLabeledStatement([[maybe_unused]] const stAnLabeledStatement& labeledStatement) {
    }
    
    virtual void VisitLocalVar([[maybe_unused]] const stAnLocalVar& localVar) {
    }
    
    virtual void VisitLocalVarListDeclaration(
        [[maybe_unused]] const stAnLocalVarListDeclaration& localVarListDeclaration) {
    }
    
    virtual void VisitLocalVarListDeclarationElement(
        [[maybe_unused]] const stAnLocalVarListDeclarationElement& localVarListDeclarationElement) {
    }
    
    virtual void VisitMemberAccessExpression(
        [[maybe_unused]] const stAnMemberAccessExpression& memberAccessExpression) {
    }
    
    virtual void VisitMulDivExpression([[maybe_unused]] const stAnMulDivExpression& mulDivExpression) {
    }
    
    virtual void VisitMultilineString([[maybe_unused]] const stAnMultilineString& multilineString) {
    }
    
    virtual void VisitMultilineStringElement(
        [[maybe_unused]] const stAnMultilineStringElement& multilineStringElement) {
    }
    
    virtual void VisitNegationExpression([[maybe_unused]] const stAnNegationExpression& negationExpression) {
    }
    
    virtual void VisitNewExpression([[maybe_unused]] const stAnNewExpression& newExpression) {
    }
    
    virtual void VisitNewExpressionA([[maybe_unused]] const stAnNewExpressionA& newExpressionA) {
    }
    
    virtual void VisitNewExpressionB([[maybe_unused]] const stAnNewExpressionB& newExpressionB) {
    }
    
    virtual void VisitParameter([[maybe_unused]] const stAnParameter& parameter) {
    }
    
    virtual void VisitParameterListFragment([[maybe_unused]] const stAnParameterListFragment& parameterListFragment) {
    }
    
    virtual void VisitParameterListFragmentElement(
        [[maybe_unused]] const stAnParameterListFragmentElement& parameterListFragmentElement) {
    }
    
    virtual void VisitParameterValue([[maybe_unused]] const stAnParameterValue& parameterValue) {
    }
    
    virtual void VisitParenthesisExpression([[maybe_unused]] const stAnParenthesisExpression& parenthesisExpression) {
    }
    
    virtual void VisitPpConjunctionExpression(
        [[maybe_unused]] const stAnPpConjunctionExpression& ppConjunctionExpression) {
    }
    
    virtual void VisitPpDisjunctionExpression(
        [[maybe_unused]] const stAnPpDisjunctionExpression& ppDisjunctionExpression) {
    }
    
    virtual void VisitPpExpression([[maybe_unused]] const stAnPpExpression& ppExpression) {
    }
    
    virtual void VisitPpIfBlock([[maybe_unused]] const stAnPpIfBlock& ppIfBlock) {
    }
    
    virtual void VisitPpIfBlockElseBranch([[maybe_unused]] const stAnPpIfBlockElseBranch& ppIfBlockElseBranch) {
    }
    
    virtual void VisitPpIfBlockElseIfBranch([[maybe_unused]] const stAnPpIfBlockElseIfBranch& ppIfBlockElseIfBranch) {
    }
    
    virtual void VisitPpNegationExpression([[maybe_unused]] const stAnPpNegationExpression& ppNegationExpression) {
    }
    
    virtual void VisitPpParenthesisExpression(
        [[maybe_unused]] const stAnPpParenthesisExpression& ppParenthesisExpression) {
    }
    
    virtual void VisitPpRegionBlock([[maybe_unused]] const stAnPpRegionBlock& ppRegionBlock) {
    }
    
    virtual void VisitPpValue([[maybe_unused]] const stAnPpValue& ppValue) {
    }
    
    virtual void VisitProcedureBlock([[maybe_unused]] const stAnProcedureBlock& procedureBlock) {
    }
    
    virtual void VisitRaiseStatement([[maybe_unused]] const stAnRaiseStatement& raiseStatement) {
    }
    
    virtual void VisitRemoveHandlerStatement(
        [[maybe_unused]] const stAnRemoveHandlerStatement& removeHandlerStatement) {
    }
    
    virtual void VisitReturnStatement([[maybe_unused]] const stAnReturnStatement& returnStatement) {
    }
    
    virtual void VisitSettingStatement([[maybe_unused]] const stAnSettingStatement& settingStatement) {
    }
    
    virtual void VisitSingleSemicolon([[maybe_unused]] const stAnSingleSemicolon& singleSemicolon) {
    }
    
    virtual void VisitString([[maybe_unused]] const stAnString& string) {
    }
    
    virtual void VisitSubscriptExpression([[maybe_unused]] const stAnSubscriptExpression& subscriptExpression) {
    }
    
    virtual void VisitSubscriptFragment([[maybe_unused]] const stAnSubscriptFragment& subscriptFragment) {
    }
    
    virtual void VisitTryStatement([[maybe_unused]] const stAnTryStatement& tryStatement) {
    }
    
    virtual void VisitUnaryExpression([[maybe_unused]] const stAnUnaryExpression& unaryExpression) {
    }
    
    virtual void VisitValue([[maybe_unused]] const stAnValue& value) {
    }
    
    virtual void VisitWhileLoop([[maybe_unused]] const stAnWhileLoop& whileLoop) {
    }
};


#endif // SYNTAX_TOOLS_SRC_CORE_CONST_AST_NODE_AST_NODE_VISITOR_H
