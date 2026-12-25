#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_VISITORS_LOCATION_UPDATER_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_VISITORS_LOCATION_UPDATER_H


#include "../ast_node_visitor.h"


class stLocationUpdater final : public stAstNodeVisitor {
public:
    explicit stLocationUpdater() = default;
    
    void VisitAddHandlerStatement(stAnAddHandlerStatement& addHandlerStatement) override;
    void VisitAddSubExpression(stAnAddSubExpression& addSubExpression) override;
    void VisitAnnotation(stAnAnnotation& annotation) override;
    void VisitArgumentListFragment(stAnArgumentListFragment& argumentListFragment) override;
    void VisitArgumentListFragmentElement(stAnArgumentListFragmentElement& argumentListFragmentElement) override;
    void VisitAst(stAst& ast) override;
    void VisitAwaitExpression(stAnAwaitExpression& awaitExpression) override;
    void VisitAwaitStatement(stAnAwaitStatement& awaitStatement) override;
    void VisitBlock(stAnBlock& block) override;
    void VisitBlockElement(stAnBlockElement& blockElement) override;
    void VisitBreakStatement(stAnBreakStatement& breakStatement) override;
    void VisitCallExpression(stAnCallExpression& callExpression) override;
    void VisitCallStatement(stAnCallStatement& callStatement) override;
    void VisitComparisonExpression(stAnComparisonExpression& comparisonExpression) override;
    void VisitCompilationDirective(stAnCompilationDirective& compilationDirective) override;
    void VisitConditionalExpression(stAnConditionalExpression& conditionalExpression) override;
    void VisitConjunctionExpression(stAnConjunctionExpression& conjunctionExpression) override;
    void VisitContinueStatement(stAnContinueStatement& continueStatement) override;
    void VisitDisjunctionExpression(stAnDisjunctionExpression& disjunctionExpression) override;
    void VisitExecuteStatement(stAnExecuteStatement& executeStatement) override;
    void VisitExpression(stAnExpression& expression) override;
    void VisitForEachLoop(stAnForEachLoop& forEachLoop) override;
    void VisitForToLoop(stAnForToLoop& forToLoop) override;
    void VisitFuncProcInterception(stAnFuncProcInterception& funcProcInterception) override;
    void VisitFunctionBlock(stAnFunctionBlock& functionBlock) override;
    void VisitGlobalVar(stAnGlobalVar& globalVar) override;
    void VisitGlobalVarListDeclaration(stAnGlobalVarListDeclaration& globalVarListDeclaration) override;
    void VisitGlobalVarListDeclarationElement(
        stAnGlobalVarListDeclarationElement& globalVarListDeclarationElement) override;
    void VisitGotoStatement(stAnGotoStatement& gotoStatement) override;
    void VisitIfStatement(stAnIfStatement& ifStatement) override;
    void VisitIfStatementElseBranch(stAnIfStatementElseBranch& ifStatementElseBranch) override;
    void VisitIfStatementElseIfBranch(stAnIfStatementElseIfBranch& ifStatementElseIfBranch) override;
    void VisitLabeledStatement(stAnLabeledStatement& labeledStatement) override;
    void VisitLocalVar(stAnLocalVar& localVar) override;
    void VisitLocalVarListDeclaration(stAnLocalVarListDeclaration& localVarListDeclaration) override;
    void VisitLocalVarListDeclarationElement(
        stAnLocalVarListDeclarationElement& localVarListDeclarationElement) override;
    void VisitMemberAccessExpression(stAnMemberAccessExpression& memberAccessExpression) override;
    void VisitMulDivExpression(stAnMulDivExpression& mulDivExpression) override;
    void VisitMultilineString(stAnMultilineString& multilineString) override;
    void VisitMultilineStringElement(stAnMultilineStringElement& multilineStringElement) override;
    void VisitNegationExpression(stAnNegationExpression& negationExpression) override;
    void VisitNewExpression(stAnNewExpression& newExpression) override;
    void VisitNewExpressionA(stAnNewExpressionA& newExpressionA) override;
    void VisitNewExpressionB(stAnNewExpressionB& newExpressionB) override;
    void VisitParameter(stAnParameter& parameter) override;
    void VisitParameterListFragment(stAnParameterListFragment& parameterListFragment) override;
    void VisitParameterListFragmentElement(stAnParameterListFragmentElement& parameterListFragmentElement) override;
    void VisitParameterValue(stAnParameterValue& parameterValue) override;
    void VisitParenthesisExpression(stAnParenthesisExpression& parenthesisExpression) override;
    void VisitPpConjunctionExpression(stAnPpConjunctionExpression& ppConjunctionExpression) override;
    void VisitPpDisjunctionExpression(stAnPpDisjunctionExpression& ppDisjunctionExpression) override;
    void VisitPpExpression(stAnPpExpression& ppExpression) override;
    void VisitPpIfBlock(stAnPpIfBlock& ppIfBlock) override;
    void VisitPpIfBlockElseBranch(stAnPpIfBlockElseBranch& ppIfBlockElseBranch) override;
    void VisitPpIfBlockElseIfBranch(stAnPpIfBlockElseIfBranch& ppIfBlockElseIfBranch) override;
    void VisitPpNegationExpression(stAnPpNegationExpression& ppNegationExpression) override;
    void VisitPpParenthesisExpression(stAnPpParenthesisExpression& ppParenthesisExpression) override;
    void VisitPpRegionBlock(stAnPpRegionBlock& ppRegionBlock) override;
    void VisitPpValue(stAnPpValue& ppValue) override;
    void VisitProcedureBlock(stAnProcedureBlock& procedureBlock) override;
    void VisitRaiseStatement(stAnRaiseStatement& raiseStatement) override;
    void VisitRemoveHandlerStatement(stAnRemoveHandlerStatement& removeHandlerStatement) override;
    void VisitReturnStatement(stAnReturnStatement& returnStatement) override;
    void VisitSettingStatement(stAnSettingStatement& settingStatement) override;
    void VisitSingleSemicolon(stAnSingleSemicolon& singleSemicolon) override;
    void VisitString(stAnString& string) override;
    void VisitSubscriptExpression(stAnSubscriptExpression& subscriptExpression) override;
    void VisitSubscriptFragment(stAnSubscriptFragment& subscriptFragment) override;
    void VisitTryStatement(stAnTryStatement& tryStatement) override;
    void VisitUnaryExpression(stAnUnaryExpression& unaryExpression) override;
    void VisitValue(stAnValue& value) override;
    void VisitWhileLoop(stAnWhileLoop& whileLoop) override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_VISITORS_LOCATION_UPDATER_H
