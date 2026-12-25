#include "../../location/location_builder.h"
#include "../ast_nodes.h"
#include "location_updater.h"


// ...
class LocationUpdateHelper final {
public:
    explicit LocationUpdateHelper() = default;
    
    LocationUpdateHelper& TryToAddToken(const stToken& token);
    LocationUpdateHelper& TryToAddToken(const stConstOptRef<stToken>& token);
    
    template <typename T>
    LocationUpdateHelper& TryToAddObject(const stConstOptRef<T>& object);
    
    template <typename T>
    LocationUpdateHelper& TryToAddObjectArray(const stPoolUniquePtrVector<T>& objectArray);
    
    template <typename T>
    LocationUpdateHelper& TryToAddObjectArray(const stConstOptRefVector<T>& objectArray);
    
    void UpdateAstNodeLocation(stAstNode& astNode);

private:
    stLocationBuilder locationBuilder;
};


LocationUpdateHelper& LocationUpdateHelper::TryToAddToken(const stToken& token) {
    if (!token.location.has_value()) {
        return *this;
    }
    
    locationBuilder.AddItem(*token.location);
    return *this;
}


LocationUpdateHelper& LocationUpdateHelper::TryToAddToken(const stConstOptRef<stToken>& token) {
    if (!token.HasRef()) {
        return *this;
    }
    
    if (!token.Ref().location.has_value()) {
        return *this;
    }
    
    locationBuilder.AddItem(*token.Ref().location);
    return *this;
}


template <typename T>
LocationUpdateHelper& LocationUpdateHelper::TryToAddObject(const stConstOptRef<T>& object) {
    
    if (!object.HasRef()) {
        return *this;
    }
    
    stConstOptRef<stLocation> location = object.Ref().GetLocation();
    if (!location.HasRef()) {
        return *this;
    }
    
    locationBuilder.AddItem(location.Ref());
    return *this;
}


template <typename T>
LocationUpdateHelper& LocationUpdateHelper::TryToAddObjectArray(const stPoolUniquePtrVector<T>& objectArray) {
    
    if (objectArray.empty()) {
        return *this;
    }
    
    const T* startObject = objectArray.front().get();
    if (!startObject) {
        return *this;
    }
    
    stConstOptRef<stLocation> startLocation = startObject.Ref().GetLocation();
    if (!startLocation.HasRef()) {
        return *this;
    }
    
    const T* endObject = objectArray.back().get();
    if (!endObject) {
        return *this;
    }
    
    stConstOptRef<stLocation> endLocation = endObject.Ref().GetLocation();
    if (!endLocation.HasRef()) {
        return *this;
    }
    
    const stLocation location = stLocation(startLocation.Ref().GetStartPoint(), endLocation.Ref().GetEndPoint());
    locationBuilder.AddItem(location);
    return *this;
}


template <typename T>
LocationUpdateHelper& LocationUpdateHelper::TryToAddObjectArray(const stConstOptRefVector<T>& objectArray) {
    
    if (objectArray.IsEmpty()) {
        return *this;
    }
    
    stConstOptRef<T> startObject = objectArray.Front();
    if (!startObject.HasRef()) {
        return *this;
    }
    
    stConstOptRef<stLocation> startLocation = startObject.Ref().GetLocation();
    if (!startLocation.HasRef()) {
        return *this;
    }
    
    stConstOptRef<T> endObject = objectArray.Back();
    if (!endObject.HasRef()) {
        return *this;
    }
    
    stConstOptRef<stLocation> endLocation = endObject.Ref().GetLocation();
    if (!endLocation.HasRef()) {
        return *this;
    }
    
    const stLocation location = stLocation(startLocation.Ref().GetStartPoint(), endLocation.Ref().GetEndPoint());
    locationBuilder.AddItem(location);
    return *this;
}


void LocationUpdateHelper::UpdateAstNodeLocation(stAstNode& astNode) {
    const std::optional<stLocation> location = locationBuilder.Build();
    if (!location) {
        astNode.ResetLocation();
        return;
    }
    
    astNode.SetLocation(*location);
}


void stLocationUpdater::VisitAddHandlerStatement(stAnAddHandlerStatement& addHandlerStatement) {
    LocationUpdateHelper luHelper;
    luHelper
        .TryToAddToken(addHandlerStatement.GetTkAddHandlerConst())
        .TryToAddObject(addHandlerStatement.GetEventConst())
        .TryToAddToken(addHandlerStatement.GetTkCommaConst());
    
    const stAnAddHandlerStatement::Handler& handler = addHandlerStatement.GetHandlerConst();
    switch (handler.GetType()) {
        
        case stAnAddHandlerStatement::Handler::Type::funcProcName:
            luHelper.TryToAddToken(handler.AsFuncProcNameConst());
            break;
        
        case stAnAddHandlerStatement::Handler::Type::memberAccessExpression:
            luHelper.TryToAddObject(handler.AsMemberAccessExpressionConst());
            break;
        
        default:
            break;
    }
    
    luHelper
        .TryToAddToken(addHandlerStatement.GetTkSemicolonConst())
        .UpdateAstNodeLocation(addHandlerStatement);
}


void stLocationUpdater::VisitAddSubExpression(stAnAddSubExpression& addSubExpression) {
    LocationUpdateHelper luHelper;
    luHelper.TryToAddObject(addSubExpression.GetLeftExpressionConst());
    
    const stAnAddSubExpression::Operation& operation = addSubExpression.GetOperationConst();
    switch (operation.GetType()) {
        
        case stAnAddSubExpression::Operation::Type::addition:
            luHelper.TryToAddToken(operation.AsAdditionConst());
            break;
        
        case stAnAddSubExpression::Operation::Type::subtraction:
            luHelper.TryToAddToken(operation.AsSubtractionConst());
            break;
        
        default:
            break;
    }
    
    luHelper
        .TryToAddObject(addSubExpression.GetRightExpressionConst())
        .UpdateAstNodeLocation(addSubExpression);
}


void stLocationUpdater::VisitAnnotation(stAnAnnotation& annotation) {
    LocationUpdateHelper luHelper;
    
    const stAnAnnotation::Value& value = annotation.GetValueConst();
    switch (value.GetType()) {
        
        case stAnAnnotation::Value::Type::compilationDirective:
            luHelper.TryToAddObject(value.AsCompilationDirectiveConst());
            break;
        
        case stAnAnnotation::Value::Type::funcProcInterception:
            luHelper.TryToAddObject(value.AsFuncProcInterceptionConst());
            break;
        
        default:
            break;
    }
    
    luHelper.UpdateAstNodeLocation(annotation);
}


void stLocationUpdater::VisitArgumentListFragment(stAnArgumentListFragment& argumentListFragment) {
    LocationUpdateHelper()
        .TryToAddToken(argumentListFragment.GetTkLeftParenthesisConst())
        .TryToAddObject(argumentListFragment.GetExpressionConst())
        .TryToAddObjectArray(argumentListFragment.GetElementsConst())
        .TryToAddToken(argumentListFragment.GetTkRightParenthesisConst())
        .UpdateAstNodeLocation(argumentListFragment);
}


void stLocationUpdater::VisitArgumentListFragmentElement(stAnArgumentListFragmentElement& argumentListFragmentElement) {
    LocationUpdateHelper()
        .TryToAddToken(argumentListFragmentElement.GetTkCommaConst())
        .TryToAddObject(argumentListFragmentElement.GetExpressionConst())
        .UpdateAstNodeLocation(argumentListFragmentElement);
}


void stLocationUpdater::VisitAst(stAst& ast) {
    LocationUpdateHelper()
        .TryToAddObject(ast.GetBlockConst())
        .UpdateAstNodeLocation(ast);
}


void stLocationUpdater::VisitAwaitExpression(stAnAwaitExpression& awaitExpression) {
    LocationUpdateHelper()
        .TryToAddToken(awaitExpression.GetTkAwaitConst())
        .TryToAddObject(awaitExpression.GetExpressionConst())
        .UpdateAstNodeLocation(awaitExpression);
}


void stLocationUpdater::VisitAwaitStatement(stAnAwaitStatement& awaitStatement) {
    LocationUpdateHelper()
        .TryToAddToken(awaitStatement.GetTkAwaitConst())
        .TryToAddObject(awaitStatement.GetExpressionConst())
        .TryToAddToken(awaitStatement.GetTkSemicolonConst())
        .UpdateAstNodeLocation(awaitStatement);
}


void stLocationUpdater::VisitBlock(stAnBlock& block) {
    LocationUpdateHelper()
        .TryToAddObjectArray(block.GetBlockElementsConst())
        .UpdateAstNodeLocation(block);
}


void stLocationUpdater::VisitBlockElement(stAnBlockElement& blockElement) {
    LocationUpdateHelper luHelper;
    
    const stAnBlockElement::Value& value = blockElement.GetValueConst();
    switch (value.GetType()) {
        
        case stAnBlockElement::Value::Type::addHandlerStatement:
            luHelper.TryToAddObject(value.AsAddHandlerStatementConst());
            break;
        
        case stAnBlockElement::Value::Type::awaitStatement:
            luHelper.TryToAddObject(value.AsAwaitStatementConst());
            break;
        
        case stAnBlockElement::Value::Type::breakStatement:
            luHelper.TryToAddObject(value.AsBreakStatementConst());
            break;
        
        case stAnBlockElement::Value::Type::callStatement:
            luHelper.TryToAddObject(value.AsCallStatementConst());
            break;
        
        case stAnBlockElement::Value::Type::continueStatement:
            luHelper.TryToAddObject(value.AsContinueStatementConst());
            break;
        
        case stAnBlockElement::Value::Type::executeStatement:
            luHelper.TryToAddObject(value.AsExecuteStatementConst());
            break;
        
        case stAnBlockElement::Value::Type::forEachLoop:
            luHelper.TryToAddObject(value.AsForEachLoopConst());
            break;
        
        case stAnBlockElement::Value::Type::forToLoop:
            luHelper.TryToAddObject(value.AsForToLoopConst());
            break;
        
        case stAnBlockElement::Value::Type::functionBlock:
            luHelper.TryToAddObject(value.AsFunctionBlockConst());
            break;
        
        case stAnBlockElement::Value::Type::globalVarListDeclaration:
            luHelper.TryToAddObject(value.AsGlobalVarListDeclarationConst());
            break;
        
        case stAnBlockElement::Value::Type::gotoStatement:
            luHelper.TryToAddObject(value.AsGotoStatementConst());
            break;
        
        case stAnBlockElement::Value::Type::ifStatement:
            luHelper.TryToAddObject(value.AsIfStatementConst());
            break;
        
        case stAnBlockElement::Value::Type::labeledStatement:
            luHelper.TryToAddObject(value.AsLabeledStatementConst());
            break;
        
        case stAnBlockElement::Value::Type::localVarListDeclaration:
            luHelper.TryToAddObject(value.AsLocalVarListDeclarationConst());
            break;
        
        case stAnBlockElement::Value::Type::ppIfBlock:
            luHelper.TryToAddObject(value.AsPpIfBlockConst());
            break;
        
        case stAnBlockElement::Value::Type::ppRegionBlock:
            luHelper.TryToAddObject(value.AsPpRegionBlockConst());
            break;
        
        case stAnBlockElement::Value::Type::procedureBlock:
            luHelper.TryToAddObject(value.AsProcedureBlockConst());
            break;
        
        case stAnBlockElement::Value::Type::raiseStatement:
            luHelper.TryToAddObject(value.AsRaiseStatementConst());
            break;
        
        case stAnBlockElement::Value::Type::removeHandlerStatement:
            luHelper.TryToAddObject(value.AsRemoveHandlerStatementConst());
            break;
        
        case stAnBlockElement::Value::Type::returnStatement:
            luHelper.TryToAddObject(value.AsReturnStatementConst());
            break;
        
        case stAnBlockElement::Value::Type::settingStatement:
            luHelper.TryToAddObject(value.AsSettingStatementConst());
            break;
        
        case stAnBlockElement::Value::Type::singleSemicolon:
            luHelper.TryToAddObject(value.AsSingleSemicolonConst());
            break;
        
        case stAnBlockElement::Value::Type::tryStatement:
            luHelper.TryToAddObject(value.AsTryStatementConst());
            break;
        
        case stAnBlockElement::Value::Type::whileLoop:
            luHelper.TryToAddObject(value.AsWhileLoopConst());
            break;
        
        default:
            break;
    }
    
    luHelper.UpdateAstNodeLocation(blockElement);
}


void stLocationUpdater::VisitBreakStatement(stAnBreakStatement& breakStatement) {
    LocationUpdateHelper()
        .TryToAddToken(breakStatement.GetTkBreakConst())
        .TryToAddToken(breakStatement.GetTkSemicolonConst())
        .UpdateAstNodeLocation(breakStatement);
}


void stLocationUpdater::VisitCallExpression(stAnCallExpression& callExpression) {
    LocationUpdateHelper luHelper;
    
    const stAnCallExpression::Operand& operand = callExpression.GetOperandConst();
    switch (operand.GetType()) {
        
        case stAnCallExpression::Operand::Type::identifier:
            luHelper.TryToAddToken(operand.AsIdentifierConst());
            break;
        
        case stAnCallExpression::Operand::Type::memberAccessExpression:
            luHelper.TryToAddObject(operand.AsMemberAccessExpressionConst());
            break;
        
        default:
            break;
    }
    
    luHelper
        .TryToAddObject(callExpression.GetArgumentListFragmentConst())
        .UpdateAstNodeLocation(callExpression);
}


void stLocationUpdater::VisitCallStatement(stAnCallStatement& callStatement) {
    LocationUpdateHelper()
        .TryToAddObject(callStatement.GetCallExpressionConst())
        .TryToAddToken(callStatement.GetTkSemicolonConst())
        .UpdateAstNodeLocation(callStatement);
}


void stLocationUpdater::VisitComparisonExpression(stAnComparisonExpression& comparisonExpression) {
    LocationUpdateHelper luHelper;
    luHelper.TryToAddObject(comparisonExpression.GetLeftExpressionConst());
    
    const stAnComparisonExpression::Operation& operation = comparisonExpression.GetOperationConst();
    switch (operation.GetType()) {
        
        case stAnComparisonExpression::Operation::Type::equals:
            luHelper.TryToAddToken(operation.AsEqualsConst());
            break;
        
        case stAnComparisonExpression::Operation::Type::notEquals:
            luHelper.TryToAddToken(operation.AsNotEqualsConst());
            break;
        
        case stAnComparisonExpression::Operation::Type::less:
            luHelper.TryToAddToken(operation.AsLessConst());
            break;
        
        case stAnComparisonExpression::Operation::Type::lessOrEquals:
            luHelper.TryToAddToken(operation.AsLessOrEqualsConst());
            break;
        
        case stAnComparisonExpression::Operation::Type::greater:
            luHelper.TryToAddToken(operation.AsGreaterConst());
            break;
        
        case stAnComparisonExpression::Operation::Type::greaterOrEquals:
            luHelper.TryToAddToken(operation.AsGreaterOrEqualsConst());
            break;
        
        default:
            break;
    }
    
    luHelper
        .TryToAddObject(comparisonExpression.GetRightExpressionConst())
        .UpdateAstNodeLocation(comparisonExpression);
}


void stLocationUpdater::VisitCompilationDirective(stAnCompilationDirective& compilationDirective) {
    LocationUpdateHelper luHelper;
    luHelper.TryToAddToken(compilationDirective.GetTkDirectiveAmpersandConst());
    
    const stAnCompilationDirective::Value& value = compilationDirective.GetValueConst();
    switch (value.GetType()) {
        
        case stAnCompilationDirective::Value::Type::atClient:
            luHelper.TryToAddToken(value.AsAtClientConst());
            break;
        
        case stAnCompilationDirective::Value::Type::atClientAtServer:
            luHelper.TryToAddToken(value.AsAtClientAtServerConst());
            break;
        
        case stAnCompilationDirective::Value::Type::atClientAtServerNoContext:
            luHelper.TryToAddToken(value.AsAtClientAtServerNoContextConst());
            break;
        
        case stAnCompilationDirective::Value::Type::atServer:
            luHelper.TryToAddToken(value.AsAtServerConst());
            break;
        
        case stAnCompilationDirective::Value::Type::atServerNoContext:
            luHelper.TryToAddToken(value.AsAtServerNoContextConst());
            break;
        
        default:
            break;
    }
    
    luHelper.UpdateAstNodeLocation(compilationDirective);
}


void stLocationUpdater::VisitConditionalExpression(stAnConditionalExpression& conditionalExpression) {
    LocationUpdateHelper()
        .TryToAddToken(conditionalExpression.GetTkQuestionMarkConst())
        .TryToAddToken(conditionalExpression.GetTkLeftParenthesisConst())
        .TryToAddObject(conditionalExpression.GetExpressionConditionConst())
        .TryToAddToken(conditionalExpression.GetTkCommaAConst())
        .TryToAddObject(conditionalExpression.GetExpressionTrueConst())
        .TryToAddToken(conditionalExpression.GetTkCommaBConst())
        .TryToAddObject(conditionalExpression.GetExpressionFalseConst())
        .TryToAddToken(conditionalExpression.GetTkRightParenthesisConst())
        .UpdateAstNodeLocation(conditionalExpression);
}


void stLocationUpdater::VisitConjunctionExpression(stAnConjunctionExpression& conjunctionExpression) {
    LocationUpdateHelper()
        .TryToAddObject(conjunctionExpression.GetLeftExpressionConst())
        .TryToAddToken(conjunctionExpression.GetTkAndConst())
        .TryToAddObject(conjunctionExpression.GetRightExpressionConst())
        .UpdateAstNodeLocation(conjunctionExpression);
}


void stLocationUpdater::VisitContinueStatement(stAnContinueStatement& continueStatement) {
    LocationUpdateHelper()
        .TryToAddToken(continueStatement.GetTkContinueConst())
        .TryToAddToken(continueStatement.GetTkSemicolonConst())
        .UpdateAstNodeLocation(continueStatement);
}


void stLocationUpdater::VisitDisjunctionExpression(stAnDisjunctionExpression& disjunctionExpression) {
    LocationUpdateHelper()
        .TryToAddObject(disjunctionExpression.GetLeftExpressionConst())
        .TryToAddToken(disjunctionExpression.GetTkOrConst())
        .TryToAddObject(disjunctionExpression.GetRightExpressionConst())
        .UpdateAstNodeLocation(disjunctionExpression);
}


void stLocationUpdater::VisitExecuteStatement(stAnExecuteStatement& executeStatement) {
    LocationUpdateHelper()
        .TryToAddToken(executeStatement.GetTkExecuteConst())
        .TryToAddToken(executeStatement.GetTkLeftParenthesisConst())
        .TryToAddObject(executeStatement.GetExpressionConst())
        .TryToAddToken(executeStatement.GetTkRightParenthesisConst())
        .TryToAddToken(executeStatement.GetTkSemicolonConst())
        .UpdateAstNodeLocation(executeStatement);
}


void stLocationUpdater::VisitExpression(stAnExpression& expression) {
    LocationUpdateHelper luHelper;
    
    const stAnExpression::Value& value = expression.GetValueConst();
    switch (value.GetType()) {
        
        case stAnExpression::Value::Type::addSubExpression:
            luHelper.TryToAddObject(value.AsAddSubExpressionConst());
            break;
        
        case stAnExpression::Value::Type::awaitExpression:
            luHelper.TryToAddObject(value.AsAwaitExpressionConst());
            break;
        
        case stAnExpression::Value::Type::callExpression:
            luHelper.TryToAddObject(value.AsCallExpressionConst());
            break;
        
        case stAnExpression::Value::Type::comparisonExpression:
            luHelper.TryToAddObject(value.AsComparisonExpressionConst());
            break;
        
        case stAnExpression::Value::Type::conditionalExpression:
            luHelper.TryToAddObject(value.AsConditionalExpressionConst());
            break;
        
        case stAnExpression::Value::Type::conjunctionExpression:
            luHelper.TryToAddObject(value.AsConjunctionExpressionConst());
            break;
        
        case stAnExpression::Value::Type::disjunctionExpression:
            luHelper.TryToAddObject(value.AsDisjunctionExpressionConst());
            break;
        
        case stAnExpression::Value::Type::identifier:
            luHelper.TryToAddToken(value.AsIdentifierConst());
            break;
        
        case stAnExpression::Value::Type::memberAccessExpression:
            luHelper.TryToAddObject(value.AsMemberAccessExpressionConst());
            break;
        
        case stAnExpression::Value::Type::mulDivExpression:
            luHelper.TryToAddObject(value.AsMulDivExpressionConst());
            break;
        
        case stAnExpression::Value::Type::negationExpression:
            luHelper.TryToAddObject(value.AsNegationExpressionConst());
            break;
        
        case stAnExpression::Value::Type::newExpression:
            luHelper.TryToAddObject(value.AsNewExpressionConst());
            break;
        
        case stAnExpression::Value::Type::parenthesisExpression:
            luHelper.TryToAddObject(value.AsParenthesisExpressionConst());
            break;
        
        case stAnExpression::Value::Type::subscriptExpression:
            luHelper.TryToAddObject(value.AsSubscriptExpressionConst());
            break;
        
        case stAnExpression::Value::Type::unaryExpression:
            luHelper.TryToAddObject(value.AsUnaryExpressionConst());
            break;
        
        case stAnExpression::Value::Type::value:
            luHelper.TryToAddObject(value.AsValueConst());
            break;
        
        default:
            break;
    }
    
    luHelper.UpdateAstNodeLocation(expression);
}


void stLocationUpdater::VisitForEachLoop(stAnForEachLoop& forEachLoop) {
    LocationUpdateHelper()
        .TryToAddToken(forEachLoop.GetTkForConst())
        .TryToAddToken(forEachLoop.GetTkEachConst())
        .TryToAddToken(forEachLoop.GetTkIdentifierConst())
        .TryToAddToken(forEachLoop.GetTkInConst())
        .TryToAddObject(forEachLoop.GetExpressionConst())
        .TryToAddToken(forEachLoop.GetTkDoConst())
        .TryToAddObject(forEachLoop.GetBlockConst())
        .TryToAddToken(forEachLoop.GetTkEndDoConst())
        .TryToAddToken(forEachLoop.GetTkSemicolonConst())
        .UpdateAstNodeLocation(forEachLoop);
}


void stLocationUpdater::VisitForToLoop(stAnForToLoop& forToLoop) {
    LocationUpdateHelper()
        .TryToAddToken(forToLoop.GetTkForConst())
        .TryToAddToken(forToLoop.GetTkIdentifierConst())
        .TryToAddToken(forToLoop.GetTkEqualsConst())
        .TryToAddObject(forToLoop.GetExpressionAConst())
        .TryToAddToken(forToLoop.GetTkToConst())
        .TryToAddObject(forToLoop.GetExpressionBConst())
        .TryToAddToken(forToLoop.GetTkDoConst())
        .TryToAddObject(forToLoop.GetBlockConst())
        .TryToAddToken(forToLoop.GetTkEndDoConst())
        .TryToAddToken(forToLoop.GetTkSemicolonConst())
        .UpdateAstNodeLocation(forToLoop);
}


void stLocationUpdater::VisitFuncProcInterception(stAnFuncProcInterception& funcProcInterception) {
    LocationUpdateHelper luHelper;
    luHelper.TryToAddToken(funcProcInterception.GetTkDirAmpersandConst());
    
    const stAnFuncProcInterception::Value& value = funcProcInterception.GetValueConst();
    switch (value.GetType()) {
        
        case stAnFuncProcInterception::Value::Type::after:
            luHelper.TryToAddToken(value.AsAfterConst());
            break;
        
        case stAnFuncProcInterception::Value::Type::before:
            luHelper.TryToAddToken(value.AsBeforeConst());
            break;
        
        case stAnFuncProcInterception::Value::Type::instead:
            luHelper.TryToAddToken(value.AsInsteadConst());
            break;
        
        default:
            break;
    }
    
    luHelper
        .TryToAddToken(funcProcInterception.GetTkDirLeftParenthesisConst())
        .TryToAddToken(funcProcInterception.GetTkDirStringConst())
        .TryToAddToken(funcProcInterception.GetTkDirRightParenthesisConst())
        .UpdateAstNodeLocation(funcProcInterception);
}


void stLocationUpdater::VisitFunctionBlock(stAnFunctionBlock& functionBlock) {
    LocationUpdateHelper()
        .TryToAddObject(functionBlock.GetAnnotationConst())
        .TryToAddToken(functionBlock.GetTkAsyncConst())
        .TryToAddToken(functionBlock.GetTkFunctionConst())
        .TryToAddToken(functionBlock.GetTkIdentifierConst())
        .TryToAddObject(functionBlock.GetParameterListFragmentConst())
        .TryToAddToken(functionBlock.GetTkExportConst())
        .TryToAddObject(functionBlock.GetBlockConst())
        .TryToAddToken(functionBlock.GetTkEndFunctionConst())
        .UpdateAstNodeLocation(functionBlock);
}


void stLocationUpdater::VisitGlobalVar(stAnGlobalVar& globalVar) {
    LocationUpdateHelper()
        .TryToAddToken(globalVar.GetTkIdentifierConst())
        .TryToAddToken(globalVar.GetTkExportConst())
        .UpdateAstNodeLocation(globalVar);
}


void stLocationUpdater::VisitGlobalVarListDeclaration(stAnGlobalVarListDeclaration& globalVarListDeclaration) {
    LocationUpdateHelper()
        .TryToAddToken(globalVarListDeclaration.GetTkVarConst())
        .TryToAddObject(globalVarListDeclaration.GetVarConst())
        .TryToAddObjectArray(globalVarListDeclaration.GetElementsConst())
        .TryToAddToken(globalVarListDeclaration.GetTkSemicolonConst())
        .UpdateAstNodeLocation(globalVarListDeclaration);
}


void stLocationUpdater::VisitGlobalVarListDeclarationElement(
    stAnGlobalVarListDeclarationElement& globalVarListDeclarationElement) {
    LocationUpdateHelper()
        .TryToAddToken(globalVarListDeclarationElement.GetTkCommaConst())
        .TryToAddObject(globalVarListDeclarationElement.GetVarConst())
        .UpdateAstNodeLocation(globalVarListDeclarationElement);
}


void stLocationUpdater::VisitGotoStatement(stAnGotoStatement& gotoStatement) {
    LocationUpdateHelper()
        .TryToAddToken(gotoStatement.GetTkGotoConst())
        .TryToAddToken(gotoStatement.GetTkTildeConst())
        .TryToAddToken(gotoStatement.GetTkIdentifierConst())
        .TryToAddToken(gotoStatement.GetTkSemicolonConst())
        .UpdateAstNodeLocation(gotoStatement);
}


void stLocationUpdater::VisitIfStatement(stAnIfStatement& ifStatement) {
    LocationUpdateHelper()
        .TryToAddToken(ifStatement.GetTkIfConst())
        .TryToAddObject(ifStatement.GetExpressionConst())
        .TryToAddToken(ifStatement.GetTkThenConst())
        .TryToAddObject(ifStatement.GetBlockConst())
        .TryToAddObjectArray(ifStatement.GetElseIfBranchesConst())
        .TryToAddObject(ifStatement.GetElseBranchConst())
        .TryToAddToken(ifStatement.GetTkEndIfConst())
        .TryToAddToken(ifStatement.GetTkSemicolonConst())
        .UpdateAstNodeLocation(ifStatement);
}


void stLocationUpdater::VisitIfStatementElseBranch(stAnIfStatementElseBranch& ifStatementElseBranch) {
    LocationUpdateHelper()
        .TryToAddToken(ifStatementElseBranch.GetTkElseConst())
        .TryToAddObject(ifStatementElseBranch.GetBlockConst())
        .UpdateAstNodeLocation(ifStatementElseBranch);
}


void stLocationUpdater::VisitIfStatementElseIfBranch(stAnIfStatementElseIfBranch& ifStatementElseIfBranch) {
    LocationUpdateHelper()
        .TryToAddToken(ifStatementElseIfBranch.GetTkElseIfConst())
        .TryToAddObject(ifStatementElseIfBranch.GetExpressionConst())
        .TryToAddToken(ifStatementElseIfBranch.GetTkThenConst())
        .TryToAddObject(ifStatementElseIfBranch.GetBlockConst())
        .UpdateAstNodeLocation(ifStatementElseIfBranch);
}


void stLocationUpdater::VisitLabeledStatement(stAnLabeledStatement& labeledStatement) {
    LocationUpdateHelper()
        .TryToAddToken(labeledStatement.GetTkTildeConst())
        .TryToAddToken(labeledStatement.GetTkIdentifierConst())
        .TryToAddToken(labeledStatement.GetTkColonConst())
        .UpdateAstNodeLocation(labeledStatement);
}


void stLocationUpdater::VisitLocalVar(stAnLocalVar& localVar) {
    LocationUpdateHelper()
        .TryToAddToken(localVar.GetTkIdentifierConst())
        .UpdateAstNodeLocation(localVar);
}


void stLocationUpdater::VisitLocalVarListDeclaration(stAnLocalVarListDeclaration& localVarListDeclaration) {
    LocationUpdateHelper()
        .TryToAddToken(localVarListDeclaration.GetTkVarConst())
        .TryToAddObject(localVarListDeclaration.GetVarConst())
        .TryToAddObjectArray(localVarListDeclaration.GetElementsConst())
        .TryToAddToken(localVarListDeclaration.GetTkSemicolonConst())
        .UpdateAstNodeLocation(localVarListDeclaration);
}


void stLocationUpdater::VisitLocalVarListDeclarationElement(
    stAnLocalVarListDeclarationElement& localVarListDeclarationElement) {
    LocationUpdateHelper()
        .TryToAddToken(localVarListDeclarationElement.GetTkCommaConst())
        .TryToAddObject(localVarListDeclarationElement.GetVarConst())
        .UpdateAstNodeLocation(localVarListDeclarationElement);
}


void stLocationUpdater::VisitMemberAccessExpression(stAnMemberAccessExpression& memberAccessExpression) {
    LocationUpdateHelper luHelper;
    
    const stAnMemberAccessExpression::Operand& operand = memberAccessExpression.GetOperandConst();
    switch (operand.GetType()) {
        
        case stAnMemberAccessExpression::Operand::Type::callExpression:
            luHelper.TryToAddObject(operand.AsCallExpressionConst());
            break;
        
        case stAnMemberAccessExpression::Operand::Type::identifier:
            luHelper.TryToAddToken(operand.AsIdentifierConst());
            break;
        
        case stAnMemberAccessExpression::Operand::Type::memberAccessExpression:
            luHelper.TryToAddObject(operand.AsMemberAccessExpressionConst());
            break;
        
        case stAnMemberAccessExpression::Operand::Type::subscriptExpression:
            luHelper.TryToAddObject(operand.AsSubscriptExpressionConst());
            break;
        
        default:
            break;
    }
    
    luHelper
        .TryToAddToken(memberAccessExpression.GetTkFullStopConst())
        .TryToAddToken(memberAccessExpression.GetTkIdentifierConst())
        .UpdateAstNodeLocation(memberAccessExpression);
}


void stLocationUpdater::VisitMulDivExpression(stAnMulDivExpression& mulDivExpression) {
    LocationUpdateHelper luHelper;
    luHelper.TryToAddObject(mulDivExpression.GetLeftExpressionConst());
    
    const stAnMulDivExpression::Operation& operation = mulDivExpression.GetOperationConst();
    switch (operation.GetType()) {
        
        case stAnMulDivExpression::Operation::Type::multiplication:
            luHelper.TryToAddToken(operation.AsMultiplicationConst());
            break;
        
        case stAnMulDivExpression::Operation::Type::division:
            luHelper.TryToAddToken(operation.AsDivisionConst());
            break;
        
        case stAnMulDivExpression::Operation::Type::moduloDivision:
            luHelper.TryToAddToken(operation.AsModuloDivisionConst());
            break;
        
        default:
            break;
    }
    
    luHelper
        .TryToAddObject(mulDivExpression.GetRightExpressionConst())
        .UpdateAstNodeLocation(mulDivExpression);
}


void stLocationUpdater::VisitMultilineString(stAnMultilineString& multilineString) {
    LocationUpdateHelper()
        .TryToAddToken(multilineString.GetTkBeginningConst())
        .TryToAddObjectArray(multilineString.GetElementsConst())
        .TryToAddToken(multilineString.GetTkEndingConst())
        .UpdateAstNodeLocation(multilineString);
}


void stLocationUpdater::VisitMultilineStringElement(stAnMultilineStringElement& multilineStringElement) {
    LocationUpdateHelper()
        .TryToAddToken(multilineStringElement.GetTkContinuationConst())
        .UpdateAstNodeLocation(multilineStringElement);
}


void stLocationUpdater::VisitNegationExpression(stAnNegationExpression& negationExpression) {
    LocationUpdateHelper()
        .TryToAddToken(negationExpression.GetTkNotConst())
        .TryToAddObject(negationExpression.GetExpressionConst())
        .UpdateAstNodeLocation(negationExpression);
}


void stLocationUpdater::VisitNewExpression(stAnNewExpression& newExpression) {
    LocationUpdateHelper luHelper;
    
    const stAnNewExpression::Value& value = newExpression.GetValueConst();
    switch (value.GetType()) {
        
        case stAnNewExpression::Value::Type::a:
            luHelper.TryToAddObject(value.AsNewExpressionAConst());
            break;
        
        case stAnNewExpression::Value::Type::b:
            luHelper.TryToAddObject(value.AsNewExpressionBConst());
            break;
        
        default:
            break;
    }
    
    luHelper.UpdateAstNodeLocation(newExpression);
}


void stLocationUpdater::VisitNewExpressionA(stAnNewExpressionA& newExpressionA) {
    LocationUpdateHelper()
        .TryToAddToken(newExpressionA.GetTkNewConst())
        .TryToAddToken(newExpressionA.GetTkIdentifierConst())
        .TryToAddObject(newExpressionA.GetArgumentListFragmentConst())
        .UpdateAstNodeLocation(newExpressionA);
}


void stLocationUpdater::VisitNewExpressionB(stAnNewExpressionB& newExpressionB) {
    LocationUpdateHelper()
        .TryToAddToken(newExpressionB.GetTkNewConst())
        .TryToAddObject(newExpressionB.GetArgumentListFragmentConst())
        .UpdateAstNodeLocation(newExpressionB);
}


void stLocationUpdater::VisitParameter(stAnParameter& parameter) {
    LocationUpdateHelper()
        .TryToAddToken(parameter.GetTkValConst())
        .TryToAddToken(parameter.GetTkIdentifierConst())
        .TryToAddObject(parameter.GetValueConst())
        .UpdateAstNodeLocation(parameter);
}


void stLocationUpdater::VisitParameterListFragment(stAnParameterListFragment& parameterListFragment) {
    LocationUpdateHelper()
        .TryToAddToken(parameterListFragment.GetTkLeftParenthesisConst())
        .TryToAddObject(parameterListFragment.GetParameterConst())
        .TryToAddObjectArray(parameterListFragment.GetElementsConst())
        .TryToAddToken(parameterListFragment.GetTkRightParenthesisConst())
        .UpdateAstNodeLocation(parameterListFragment);
}


void stLocationUpdater::VisitParameterListFragmentElement(
    stAnParameterListFragmentElement& parameterListFragmentElement) {
    LocationUpdateHelper()
        .TryToAddToken(parameterListFragmentElement.GetTkCommaConst())
        .TryToAddObject(parameterListFragmentElement.GetParameterConst())
        .UpdateAstNodeLocation(parameterListFragmentElement);
}


void stLocationUpdater::VisitParameterValue(stAnParameterValue& parameterValue) {
    LocationUpdateHelper()
        .TryToAddToken(parameterValue.GetTkEqualsConst())
        .TryToAddObject(parameterValue.GetValueConst())
        .UpdateAstNodeLocation(parameterValue);
}


void stLocationUpdater::VisitParenthesisExpression(stAnParenthesisExpression& parenthesisExpression) {
    LocationUpdateHelper()
        .TryToAddToken(parenthesisExpression.GetTkLeftParenthesisConst())
        .TryToAddObject(parenthesisExpression.GetExpressionConst())
        .TryToAddToken(parenthesisExpression.GetTkRightParenthesisConst())
        .UpdateAstNodeLocation(parenthesisExpression);
}


void stLocationUpdater::VisitPpConjunctionExpression(stAnPpConjunctionExpression& ppConjunctionExpression) {
    LocationUpdateHelper()
        .TryToAddObject(ppConjunctionExpression.GetLeftPpExpressionConst())
        .TryToAddToken(ppConjunctionExpression.GetTkAndConst())
        .TryToAddObject(ppConjunctionExpression.GetRightPpExpressionConst())
        .UpdateAstNodeLocation(ppConjunctionExpression);
}


void stLocationUpdater::VisitPpDisjunctionExpression(stAnPpDisjunctionExpression& ppDisjunctionExpression) {
    LocationUpdateHelper()
        .TryToAddObject(ppDisjunctionExpression.GetLeftPpExpressionConst())
        .TryToAddToken(ppDisjunctionExpression.GetTkOrConst())
        .TryToAddObject(ppDisjunctionExpression.GetRightPpExpressionConst())
        .UpdateAstNodeLocation(ppDisjunctionExpression);
}


void stLocationUpdater::VisitPpExpression(stAnPpExpression& ppExpression) {
    LocationUpdateHelper luHelper;
    
    const stAnPpExpression::Value& value = ppExpression.GetValueConst();
    switch (value.GetType()) {
        
        case stAnPpExpression::Value::Type::ppConjunctionExpression:
            luHelper.TryToAddObject(value.AsPpConjunctionExpressionConst());
            break;
        
        case stAnPpExpression::Value::Type::ppDisjunctionExpression:
            luHelper.TryToAddObject(value.AsPpDisjunctionExpressionConst());
            break;
        
        case stAnPpExpression::Value::Type::ppNegationExpression:
            luHelper.TryToAddObject(value.AsPpNegationExpressionConst());
            break;
        
        case stAnPpExpression::Value::Type::ppParenthesisExpression:
            luHelper.TryToAddObject(value.AsPpParenthesisExpressionConst());
            break;
        
        case stAnPpExpression::Value::Type::ppValue:
            luHelper.TryToAddObject(value.AsPpValueConst());
            break;
        
        default:
            break;
    }
    
    luHelper.UpdateAstNodeLocation(ppExpression);
}


void stLocationUpdater::VisitPpIfBlock(stAnPpIfBlock& ppIfBlock) {
    LocationUpdateHelper()
        .TryToAddToken(ppIfBlock.GetTkTermNumberSignIfConst())
        .TryToAddToken(ppIfBlock.GetTkTermIfConst())
        .TryToAddObject(ppIfBlock.GetPpExpressionConst())
        .TryToAddToken(ppIfBlock.GetTkTermThenConst())
        .TryToAddObject(ppIfBlock.GetBlockConst())
        .TryToAddObjectArray(ppIfBlock.GetElseIfBranchesConst())
        .TryToAddObject(ppIfBlock.GetElseBranchConst())
        .TryToAddToken(ppIfBlock.GetTkTermNumberSignEndIfConst())
        .TryToAddToken(ppIfBlock.GetTkTermEndIfConst())
        .UpdateAstNodeLocation(ppIfBlock);
}


void stLocationUpdater::VisitPpIfBlockElseBranch(stAnPpIfBlockElseBranch& ppIfBlockElseBranch) {
    LocationUpdateHelper()
        .TryToAddToken(ppIfBlockElseBranch.GetTkTermNumberSignConst())
        .TryToAddToken(ppIfBlockElseBranch.GetTkTermElseConst())
        .TryToAddObject(ppIfBlockElseBranch.GetBlockConst())
        .UpdateAstNodeLocation(ppIfBlockElseBranch);
}


void stLocationUpdater::VisitPpIfBlockElseIfBranch(stAnPpIfBlockElseIfBranch& ppIfBlockElseIfBranch) {
    LocationUpdateHelper()
        .TryToAddToken(ppIfBlockElseIfBranch.GetTkTermNumberSignConst())
        .TryToAddToken(ppIfBlockElseIfBranch.GetTkTermElseIfConst())
        .TryToAddObject(ppIfBlockElseIfBranch.GetPpExpressionConst())
        .TryToAddToken(ppIfBlockElseIfBranch.GetTkTermThenConst())
        .TryToAddObject(ppIfBlockElseIfBranch.GetBlockConst())
        .UpdateAstNodeLocation(ppIfBlockElseIfBranch);
}


void stLocationUpdater::VisitPpNegationExpression(stAnPpNegationExpression& ppNegationExpression) {
    LocationUpdateHelper()
        .TryToAddToken(ppNegationExpression.GetTkNotConst())
        .TryToAddObject(ppNegationExpression.GetPpExpressionConst())
        .UpdateAstNodeLocation(ppNegationExpression);
}


void stLocationUpdater::VisitPpParenthesisExpression(stAnPpParenthesisExpression& ppParenthesisExpression) {
    LocationUpdateHelper()
        .TryToAddToken(ppParenthesisExpression.GetTkTermLeftParenthesisConst())
        .TryToAddObject(ppParenthesisExpression.GetPpExpressionConst())
        .TryToAddToken(ppParenthesisExpression.GetTkTermRightParenthesisConst())
        .UpdateAstNodeLocation(ppParenthesisExpression);
}


void stLocationUpdater::VisitPpRegionBlock(stAnPpRegionBlock& ppRegionBlock) {
    LocationUpdateHelper()
        .TryToAddToken(ppRegionBlock.GetTkTermNumberSignRegionConst())
        .TryToAddToken(ppRegionBlock.GetTkTermRegionConst())
        .TryToAddToken(ppRegionBlock.GetTkTermIdentifierConst())
        .TryToAddObject(ppRegionBlock.GetBlockConst())
        .TryToAddToken(ppRegionBlock.GetTkTermNumberSignEndRegionConst())
        .TryToAddToken(ppRegionBlock.GetTkTermEndRegionConst())
        .UpdateAstNodeLocation(ppRegionBlock);
}


void stLocationUpdater::VisitPpValue(stAnPpValue& ppValue) {
    LocationUpdateHelper luHelper;
    
    const stAnPpValue::Value& value = ppValue.GetValueConst();
    switch (value.GetType()) {
        
        case stAnPpValue::Value::Type::atClient:
            luHelper.TryToAddToken(value.AsAtClientConst());
            break;
        
        case stAnPpValue::Value::Type::atServer:
            luHelper.TryToAddToken(value.AsAtServerConst());
            break;
        
        case stAnPpValue::Value::Type::client:
            luHelper.TryToAddToken(value.AsClientConst());
            break;
        
        case stAnPpValue::Value::Type::externalConnection:
            luHelper.TryToAddToken(value.AsExternalConnectionConst());
            break;
        
        case stAnPpValue::Value::Type::mobileAppClient:
            luHelper.TryToAddToken(value.AsMobileAppClientConst());
            break;
        
        case stAnPpValue::Value::Type::mobileAppServer:
            luHelper.TryToAddToken(value.AsMobileAppServerConst());
            break;
        
        case stAnPpValue::Value::Type::thickClientManagedApp:
            luHelper.TryToAddToken(value.AsThickClientManagedAppConst());
            break;
        
        case stAnPpValue::Value::Type::thickClientOrdinaryApp:
            luHelper.TryToAddToken(value.AsThickClientOrdinaryAppConst());
            break;
        
        case stAnPpValue::Value::Type::thinClient:
            luHelper.TryToAddToken(value.AsThinClientConst());
            break;
        
        case stAnPpValue::Value::Type::server:
            luHelper.TryToAddToken(value.AsServerConst());
            break;
        
        case stAnPpValue::Value::Type::webClient:
            luHelper.TryToAddToken(value.AsWebClientConst());
            break;
        
        default:
            break;
    }
    
    luHelper.UpdateAstNodeLocation(ppValue);
}


void stLocationUpdater::VisitProcedureBlock(stAnProcedureBlock& procedureBlock) {
    LocationUpdateHelper()
        .TryToAddObject(procedureBlock.GetAnnotationConst())
        .TryToAddToken(procedureBlock.GetTkAsyncConst())
        .TryToAddToken(procedureBlock.GetTkProcedureConst())
        .TryToAddToken(procedureBlock.GetTkIdentifierConst())
        .TryToAddObject(procedureBlock.GetParameterListFragmentConst())
        .TryToAddToken(procedureBlock.GetTkExportConst())
        .TryToAddObject(procedureBlock.GetBlockConst())
        .TryToAddToken(procedureBlock.GetTkEndProcedureConst())
        .UpdateAstNodeLocation(procedureBlock);
}


void stLocationUpdater::VisitRaiseStatement(stAnRaiseStatement& raiseStatement) {
    LocationUpdateHelper()
        .TryToAddToken(raiseStatement.GetTkRaiseConst())
        .TryToAddObject(raiseStatement.GetExpressionConst())
        .TryToAddToken(raiseStatement.GetTkSemicolonConst())
        .UpdateAstNodeLocation(raiseStatement);
}


void stLocationUpdater::VisitRemoveHandlerStatement(stAnRemoveHandlerStatement& removeHandlerStatement) {
    LocationUpdateHelper luHelper;
    luHelper
        .TryToAddToken(removeHandlerStatement.GetTkRemoveHandlerConst())
        .TryToAddObject(removeHandlerStatement.GetEventConst())
        .TryToAddToken(removeHandlerStatement.GetTkCommaConst());
    
    const stAnRemoveHandlerStatement::Handler& handler = removeHandlerStatement.GetHandlerConst();
    switch (handler.GetType()) {
        
        case stAnRemoveHandlerStatement::Handler::Type::funcProcName:
            luHelper.TryToAddToken(handler.AsFuncProcNameConst());
            break;
        
        case stAnRemoveHandlerStatement::Handler::Type::memberAccessExpression:
            luHelper.TryToAddObject(handler.AsMemberAccessExpressionConst());
            break;
        
        default:
            break;
    }
    
    luHelper
        .TryToAddToken(removeHandlerStatement.GetTkSemicolonConst())
        .UpdateAstNodeLocation(removeHandlerStatement);
}


void stLocationUpdater::VisitReturnStatement(stAnReturnStatement& returnStatement) {
    LocationUpdateHelper()
        .TryToAddToken(returnStatement.GetTkReturnConst())
        .TryToAddObject(returnStatement.GetExpressionConst())
        .TryToAddToken(returnStatement.GetTkSemicolonConst())
        .UpdateAstNodeLocation(returnStatement);
}


void stLocationUpdater::VisitSettingStatement(stAnSettingStatement& settingStatement) {
    LocationUpdateHelper luHelper;
    
    const stAnSettingStatement::Operand& operand = settingStatement.GetOperandConst();
    switch (operand.GetType()) {
        
        case stAnSettingStatement::Operand::Type::callExpression:
            luHelper.TryToAddObject(operand.AsCallExpressionConst());
            break;
        
        case stAnSettingStatement::Operand::Type::identifier:
            luHelper.TryToAddToken(operand.AsIdentifierConst());
            break;
        
        case stAnSettingStatement::Operand::Type::memberAccessExpression:
            luHelper.TryToAddObject(operand.AsMemberAccessExpressionConst());
            break;
        
        case stAnSettingStatement::Operand::Type::subscriptExpression:
            luHelper.TryToAddObject(operand.AsSubscriptExpressionConst());
            break;
        
        default:
            break;
    }
    
    luHelper
        .TryToAddToken(settingStatement.GetTkEqualsConst())
        .TryToAddObject(settingStatement.GetExpressionConst())
        .TryToAddToken(settingStatement.GetTkSemicolonConst())
        .UpdateAstNodeLocation(settingStatement);
}


void stLocationUpdater::VisitSingleSemicolon(stAnSingleSemicolon& singleSemicolon) {
    LocationUpdateHelper()
        .TryToAddToken(singleSemicolon.GetTkSemicolonConst())
        .UpdateAstNodeLocation(singleSemicolon);
}


void stLocationUpdater::VisitString(stAnString& string) {
    LocationUpdateHelper luHelper;
    
    const stAnString::Value& value = string.GetValueConst();
    switch (value.GetType()) {
        
        case stAnString::Value::Type::multiline:
            luHelper.TryToAddObject(value.AsMultilineStringConst());
            break;
        
        case stAnString::Value::Type::singleLine:
            luHelper.TryToAddToken(value.AsSingleLineStringConst());
            break;
        
        default:
            break;
    }
    
    luHelper.UpdateAstNodeLocation(string);
}


void stLocationUpdater::VisitSubscriptExpression(stAnSubscriptExpression& subscriptExpression) {
    LocationUpdateHelper luHelper;
    
    const stAnSubscriptExpression::Operand& operand = subscriptExpression.GetOperandConst();
    switch (operand.GetType()) {
        
        case stAnSubscriptExpression::Operand::Type::callExpression:
            luHelper.TryToAddObject(operand.AsCallExpressionConst());
            break;
        
        case stAnSubscriptExpression::Operand::Type::identifier:
            luHelper.TryToAddToken(operand.AsIdentifierConst());
            break;
        
        case stAnSubscriptExpression::Operand::Type::memberAccessExpression:
            luHelper.TryToAddObject(operand.AsMemberAccessExpressionConst());
            break;
        
        case stAnSubscriptExpression::Operand::Type::subscriptExpression:
            luHelper.TryToAddObject(operand.AsSubscriptExpressionConst());
            break;
        
        default:
            break;
    }
    
    luHelper
        .TryToAddObject(subscriptExpression.GetSubscriptFragmentConst())
        .UpdateAstNodeLocation(subscriptExpression);
}


void stLocationUpdater::VisitSubscriptFragment(stAnSubscriptFragment& subscriptFragment) {
    LocationUpdateHelper()
        .TryToAddToken(subscriptFragment.GetTkLeftSquareBracketConst())
        .TryToAddObject(subscriptFragment.GetExpressionConst())
        .TryToAddToken(subscriptFragment.GetTkRightSquareBracketConst())
        .UpdateAstNodeLocation(subscriptFragment);
}


void stLocationUpdater::VisitTryStatement(stAnTryStatement& tryStatement) {
    LocationUpdateHelper()
        .TryToAddToken(tryStatement.GetTkTryConst())
        .TryToAddObject(tryStatement.GetBlockTryConst())
        .TryToAddToken(tryStatement.GetTkExceptConst())
        .TryToAddObject(tryStatement.GetBlockExceptConst())
        .TryToAddToken(tryStatement.GetTkEndTryConst())
        .TryToAddToken(tryStatement.GetTkSemicolonConst())
        .UpdateAstNodeLocation(tryStatement);
}


void stLocationUpdater::VisitUnaryExpression(stAnUnaryExpression& unaryExpression) {
    LocationUpdateHelper luHelper;
    
    const stAnUnaryExpression::Operation& operation = unaryExpression.GetOperationConst();
    switch (operation.GetType()) {
        
        case stAnUnaryExpression::Operation::Type::unaryPlus:
            luHelper.TryToAddToken(operation.AsUnaryPlusConst());
            break;
        
        case stAnUnaryExpression::Operation::Type::unaryMinus:
            luHelper.TryToAddToken(operation.AsUnaryMinusConst());
            break;
        
        default:
            break;
    }
    
    luHelper
        .TryToAddObject(unaryExpression.GetExpressionConst())
        .UpdateAstNodeLocation(unaryExpression);
}


void stLocationUpdater::VisitValue(stAnValue& value) {
    LocationUpdateHelper luHelper;
    
    const stAnValue::Value& value_ = value.GetValueConst();
    switch (value_.GetType()) {
        
        case stAnValue::Value::Type::date:
            luHelper.TryToAddToken(value_.AsDateConst());
            break;
        
        case stAnValue::Value::Type::false_:
            luHelper.TryToAddToken(value_.AsFalseConst());
            break;
        
        case stAnValue::Value::Type::float_:
            luHelper.TryToAddToken(value_.AsFloatConst());
            break;
        
        case stAnValue::Value::Type::null:
            luHelper.TryToAddToken(value_.AsNullConst());
            break;
        
        case stAnValue::Value::Type::signedFloat:
            luHelper.TryToAddToken(value_.AsSignedFloatConst());
            break;
        
        case stAnValue::Value::Type::string:
            luHelper.TryToAddObject(value_.AsStringConst());
            break;
        
        case stAnValue::Value::Type::true_:
            luHelper.TryToAddToken(value_.AsTrueConst());
            break;
        
        case stAnValue::Value::Type::undefined:
            luHelper.TryToAddToken(value_.AsUndefinedConst());
            break;
        
        default:
            break;
    }
    
    luHelper.UpdateAstNodeLocation(value);
}


void stLocationUpdater::VisitWhileLoop(stAnWhileLoop& whileLoop) {
    LocationUpdateHelper()
        .TryToAddToken(whileLoop.GetTkWhileConst())
        .TryToAddObject(whileLoop.GetExpressionConst())
        .TryToAddToken(whileLoop.GetTkDoConst())
        .TryToAddObject(whileLoop.GetBlockConst())
        .TryToAddToken(whileLoop.GetTkEndDoConst())
        .TryToAddToken(whileLoop.GetTkSemicolonConst())
        .UpdateAstNodeLocation(whileLoop);
}
