#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODE_VISITOR_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODE_VISITOR_H


#include "ast_nodes.h"


// The architectural decision: methods of the class below aren't vitrual because...


class stAstNodeVisitor {
public:
    stAstNodeVisitor() = default;
    virtual ~stAstNodeVisitor() = default;
    
    virtual void VisitAddHandlerStatement([[maybe_unused]] stAnAddHandlerStatement& addHandlerStatement) {
    }
    
    virtual void VisitAddSubExpression([[maybe_unused]] stAnAddSubExpression& addSubExpression) {
    }
    
    virtual void VisitAnnotation([[maybe_unused]] stAnAnnotation& annotation) {
    }
    
    virtual void VisitArgumentListFragment([[maybe_unused]] stAnArgumentListFragment& argumentListFragment) {
    }
    
    virtual void VisitArgumentListFragmentElement(
        [[maybe_unused]] stAnArgumentListFragmentElement& argumentListFragmentElement) {
    }
    
    virtual void VisitAst([[maybe_unused]] stAst& ast) {
    }
    
    virtual void VisitAwaitExpression([[maybe_unused]] stAnAwaitExpression& awaitExpression) {
    }
    
    virtual void VisitAwaitStatement([[maybe_unused]] stAnAwaitStatement& awaitStatement) {
    }
    
    virtual void VisitBlock([[maybe_unused]] stAnBlock& block) {
    }
    
    virtual void VisitBlockElement([[maybe_unused]] stAnBlockElement& blockElement) {
    }
    
    virtual void VisitBreakStatement([[maybe_unused]] stAnBreakStatement& breakStatement) {
    }
    
    virtual void VisitCallExpression([[maybe_unused]] stAnCallExpression& callExpression) {
    }
    
    virtual void VisitCallStatement([[maybe_unused]] stAnCallStatement& callStatement) {
    }
    
    virtual void VisitComparisonExpression([[maybe_unused]] stAnComparisonExpression& comparisonExpression) {
    }
    
    virtual void VisitCompilationDirective([[maybe_unused]] stAnCompilationDirective& compilationDirective) {
    }
    
    virtual void VisitConditionalExpression([[maybe_unused]] stAnConditionalExpression& conditionalExpression) {
    }
    
    virtual void VisitConjunctionExpression([[maybe_unused]] stAnConjunctionExpression& conjunctionExpression) {
    }
    
    virtual void VisitContinueStatement([[maybe_unused]] stAnContinueStatement& continueStatement) {
    }
    
    virtual void VisitDisjunctionExpression([[maybe_unused]] stAnDisjunctionExpression& disjunctionExpression) {
    }
    
    virtual void VisitExecuteStatement([[maybe_unused]] stAnExecuteStatement& executeStatement) {
    }
    
    virtual void VisitExpression([[maybe_unused]] stAnExpression& expression) {
    }
    
    virtual void VisitForEachLoop([[maybe_unused]] stAnForEachLoop& forEachLoop) {
    }
    
    virtual void VisitForToLoop([[maybe_unused]] stAnForToLoop& forToLoop) {
    }
    
    virtual void VisitFuncProcInterception([[maybe_unused]] stAnFuncProcInterception& funcProcInterception) {
    }
    
    virtual void VisitFunctionBlock([[maybe_unused]] stAnFunctionBlock& functionBlock) {
    }
    
    virtual void VisitGlobalVar([[maybe_unused]] stAnGlobalVar& globalVar) {
    }
    
    virtual void VisitGlobalVarListDeclaration(
        [[maybe_unused]] stAnGlobalVarListDeclaration& globalVarListDeclaration) {
    }
    
    virtual void VisitGlobalVarListDeclarationElement(
        [[maybe_unused]] stAnGlobalVarListDeclarationElement& globalVarListDeclarationElement) {
    }
    
    virtual void VisitGotoStatement([[maybe_unused]] stAnGotoStatement& gotoStatement) {
    }
    
    virtual void VisitIfStatement([[maybe_unused]] stAnIfStatement& ifStatement) {
    }
    
    virtual void VisitIfStatementElseBranch([[maybe_unused]] stAnIfStatementElseBranch& ifStatementElseBranch) {
    }
    
    virtual void VisitIfStatementElseIfBranch([[maybe_unused]] stAnIfStatementElseIfBranch& ifStatementElseIfBranch) {
    }
    
    virtual void VisitLabeledStatement([[maybe_unused]] stAnLabeledStatement& labeledStatement) {
    }
    
    virtual void VisitLocalVar([[maybe_unused]] stAnLocalVar& localVar) {
    }
    
    virtual void VisitLocalVarListDeclaration([[maybe_unused]] stAnLocalVarListDeclaration& localVarListDeclaration) {
    }
    
    virtual void VisitLocalVarListDeclarationElement(
        [[maybe_unused]] stAnLocalVarListDeclarationElement& localVarListDeclarationElement) {
    }
    
    virtual void VisitMemberAccessExpression([[maybe_unused]] stAnMemberAccessExpression& memberAccessExpression) {
    }
    
    virtual void VisitMulDivExpression([[maybe_unused]] stAnMulDivExpression& mulDivExpression) {
    }
    
    virtual void VisitMultilineString([[maybe_unused]] stAnMultilineString& multilineString) {
    }
    
    virtual void VisitMultilineStringElement([[maybe_unused]] stAnMultilineStringElement& multilineStringElement) {
    }
    
    virtual void VisitNegationExpression([[maybe_unused]] stAnNegationExpression& negationExpression) {
    }
    
    virtual void VisitNewExpression([[maybe_unused]] stAnNewExpression& newExpression) {
    }
    
    virtual void VisitNewExpressionA([[maybe_unused]] stAnNewExpressionA& newExpressionA) {
    }
    
    virtual void VisitNewExpressionB([[maybe_unused]] stAnNewExpressionB& newExpressionB) {
    }
    
    virtual void VisitParameter([[maybe_unused]] stAnParameter& parameter) {
    }
    
    virtual void VisitParameterListFragment([[maybe_unused]] stAnParameterListFragment& parameterListFragment) {
    }
    
    virtual void VisitParameterListFragmentElement(
        [[maybe_unused]] stAnParameterListFragmentElement& parameterListFragmentElement) {
    }
    
    virtual void VisitParameterValue([[maybe_unused]] stAnParameterValue& parameterValue) {
    }
    
    virtual void VisitParenthesisExpression([[maybe_unused]] stAnParenthesisExpression& parenthesisExpression) {
    }
    
    virtual void VisitPpConjunctionExpression([[maybe_unused]] stAnPpConjunctionExpression& ppConjunctionExpression) {
    }
    
    virtual void VisitPpDisjunctionExpression([[maybe_unused]] stAnPpDisjunctionExpression& ppDisjunctionExpression) {
    }
    
    virtual void VisitPpExpression([[maybe_unused]] stAnPpExpression& ppExpression) {
    }
    
    virtual void VisitPpIfBlock([[maybe_unused]] stAnPpIfBlock& ppIfBlock) {
    }
    
    virtual void VisitPpIfBlockElseBranch([[maybe_unused]] stAnPpIfBlockElseBranch& ppIfBlockElseBranch) {
    }
    
    virtual void VisitPpIfBlockElseIfBranch([[maybe_unused]] stAnPpIfBlockElseIfBranch& ppIfBlockElseIfBranch) {
    }
    
    virtual void VisitPpNegationExpression([[maybe_unused]] stAnPpNegationExpression& ppNegationExpression) {
    }
    
    virtual void VisitPpParenthesisExpression([[maybe_unused]] stAnPpParenthesisExpression& ppParenthesisExpression) {
    }
    
    virtual void VisitPpRegionBlock([[maybe_unused]] stAnPpRegionBlock& ppRegionBlock) {
    }
    
    virtual void VisitPpValue([[maybe_unused]] stAnPpValue& ppValue) {
    }
    
    virtual void VisitProcedureBlock([[maybe_unused]] stAnProcedureBlock& procedureBlock) {
    }
    
    virtual void VisitRaiseStatement([[maybe_unused]] stAnRaiseStatement& raiseStatement) {
    }
    
    virtual void VisitRemoveHandlerStatement([[maybe_unused]] stAnRemoveHandlerStatement& removeHandlerStatement) {
    }
    
    virtual void VisitReturnStatement([[maybe_unused]] stAnReturnStatement& returnStatement) {
    }
    
    virtual void VisitSettingStatement([[maybe_unused]] stAnSettingStatement& settingStatement) {
    }
    
    virtual void VisitSingleSemicolon([[maybe_unused]] stAnSingleSemicolon& singleSemicolon) {
    }
    
    virtual void VisitString([[maybe_unused]] stAnString& string) {
    }
    
    virtual void VisitSubscriptExpression([[maybe_unused]] stAnSubscriptExpression& subscriptExpression) {
    }
    
    virtual void VisitSubscriptFragment([[maybe_unused]] stAnSubscriptFragment& subscriptFragment) {
    }
    
    virtual void VisitTryStatement([[maybe_unused]] stAnTryStatement& tryStatement) {
    }
    
    virtual void VisitUnaryExpression([[maybe_unused]] stAnUnaryExpression& unaryExpression) {
    }
    
    virtual void VisitValue([[maybe_unused]] stAnValue& value) {
    }
    
    virtual void VisitWhileLoop([[maybe_unused]] stAnWhileLoop& whileLoop) {
    }
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODE_VISITOR_H
