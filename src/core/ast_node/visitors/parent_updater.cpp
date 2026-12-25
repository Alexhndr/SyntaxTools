#include "../ast_nodes.h"
#include "parent_updater.h"


void stParentUpdater::VisitAddHandlerStatement(stAnAddHandlerStatement& addHandlerStatement) {
    if (addHandlerStatement.GetEvent().HasRef()) {
        addHandlerStatement.GetEvent().Ref().GetParent().StoreAddHandlerStatement(&addHandlerStatement);
    }
    
    stAnAddHandlerStatement::Handler& handler = addHandlerStatement.GetHandler();
    switch (handler.GetType()) {
        
        case stAnAddHandlerStatement::Handler::Type::memberAccessExpression:
            if (!handler.AsMemberAccessExpression().HasRef()) {
                break;
            }
            
            handler.AsMemberAccessExpression().Ref().GetParent().StoreAddHandlerStatement(&addHandlerStatement);
            break;
        
        default:
            break;
    }
}


void stParentUpdater::VisitAddSubExpression(stAnAddSubExpression& addSubExpression) {
    if (addSubExpression.GetLeftExpression().HasRef()) {
        addSubExpression.GetLeftExpression().Ref().GetParent().StoreAddSubExpression(&addSubExpression);
    }
    
    if (addSubExpression.GetRightExpression().HasRef()) {
        addSubExpression.GetRightExpression().Ref().GetParent().StoreAddSubExpression(&addSubExpression);
    }
}


void stParentUpdater::VisitAnnotation(stAnAnnotation& annotation) {
    stAnAnnotation::Value& value = annotation.GetValue();
    switch (value.GetType()) {
        
        case stAnAnnotation::Value::Type::compilationDirective:
            if (!value.AsCompilationDirective().HasRef()) {
                break;
            }
            
            value.AsCompilationDirective().Ref().SetParent(&annotation);
            break;
        
        case stAnAnnotation::Value::Type::funcProcInterception:
            if (!value.AsFuncProcInterception().HasRef()) {
                break;
            }
            
            value.AsFuncProcInterception().Ref().SetParent(&annotation);
            break;
        
        default:
            break;
    }
}


void stParentUpdater::VisitArgumentListFragment(stAnArgumentListFragment& argumentListFragment) {
    if (argumentListFragment.GetExpression().HasRef()) {
        argumentListFragment.GetExpression().Ref().GetParent().StoreArgumentListFragment(&argumentListFragment);
    }
    
    for (stOptRef<stAnArgumentListFragmentElement> element : argumentListFragment.GetElements()) {
        if (!element.HasRef()) {
            continue;
        }
        
        element.Ref().SetParent(&argumentListFragment);
    }
}


void stParentUpdater::VisitArgumentListFragmentElement(stAnArgumentListFragmentElement& argumentListFragmentElement) {
    if (argumentListFragmentElement.GetExpression().HasRef()) {
        argumentListFragmentElement.GetExpression().Ref().GetParent().StoreArgumentListFragmentElement(
            &argumentListFragmentElement);
    }
}


void stParentUpdater::VisitAst(stAst& ast) {
    if (ast.GetBlock().HasRef()) {
        ast.GetBlock().Ref().GetParent().StoreAst(&ast);
    }
}


void stParentUpdater::VisitAwaitExpression(stAnAwaitExpression& awaitExpression) {
    if (awaitExpression.GetExpression().HasRef()) {
        awaitExpression.GetExpression().Ref().GetParent().StoreAwaitExpression(&awaitExpression);
    }
}


void stParentUpdater::VisitAwaitStatement(stAnAwaitStatement& awaitStatement) {
    if (awaitStatement.GetExpression().HasRef()) {
        awaitStatement.GetExpression().Ref().GetParent().StoreAwaitStatement(&awaitStatement);
    }
}


void stParentUpdater::VisitBlock(stAnBlock& block) {
    for (stOptRef<stAnBlockElement> blockElement : block.GetBlockElements()) {
        if (!blockElement.HasRef()) {
            continue;
        }
        
        blockElement.Ref().SetParent(&block);
    }
}


void stParentUpdater::VisitBlockElement(stAnBlockElement& blockElement) {
    stAnBlockElement::Value& value = blockElement.GetValue();
    switch (value.GetType()) {
        
        case stAnBlockElement::Value::Type::addHandlerStatement:
            if (!value.AsAddHandlerStatement().HasRef()) {
                break;
            }
            
            value.AsAddHandlerStatement().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::awaitStatement:
            if (!value.AsAwaitStatement().HasRef()) {
                break;
            }
            
            value.AsAwaitStatement().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::breakStatement:
            if (!value.AsBreakStatement().HasRef()) {
                break;
            }
            
            value.AsBreakStatement().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::callStatement:
            if (!value.AsCallStatement().HasRef()) {
                break;
            }
            
            value.AsCallStatement().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::continueStatement:
            if (!value.AsContinueStatement().HasRef()) {
                break;
            }
            
            value.AsContinueStatement().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::executeStatement:
            if (!value.AsExecuteStatement().HasRef()) {
                break;
            }
            
            value.AsExecuteStatement().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::forEachLoop:
            if (!value.AsForEachLoop().HasRef()) {
                break;
            }
            
            value.AsForEachLoop().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::forToLoop:
            if (!value.AsForToLoop().HasRef()) {
                break;
            }
            
            value.AsForToLoop().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::functionBlock:
            if (!value.AsFunctionBlock().HasRef()) {
                break;
            }
            
            value.AsFunctionBlock().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::globalVarListDeclaration:
            if (!value.AsGlobalVarListDeclaration().HasRef()) {
                break;
            }
            
            value.AsGlobalVarListDeclaration().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::gotoStatement:
            if (!value.AsGotoStatement().HasRef()) {
                break;
            }
            
            value.AsGotoStatement().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::ifStatement:
            if (!value.AsIfStatement().HasRef()) {
                break;
            }
            
            value.AsIfStatement().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::labeledStatement:
            if (!value.AsLabeledStatement().HasRef()) {
                break;
            }
            
            value.AsLabeledStatement().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::localVarListDeclaration:
            if (!value.AsLocalVarListDeclaration().HasRef()) {
                break;
            }
            
            value.AsLocalVarListDeclaration().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::ppIfBlock:
            if (!value.AsPpIfBlock().HasRef()) {
                break;
            }
            
            value.AsPpIfBlock().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::ppRegionBlock:
            if (!value.AsPpRegionBlock().HasRef()) {
                break;
            }
            
            value.AsPpRegionBlock().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::procedureBlock:
            if (!value.AsProcedureBlock().HasRef()) {
                break;
            }
            
            value.AsProcedureBlock().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::raiseStatement:
            if (!value.AsRaiseStatement().HasRef()) {
                break;
            }
            
            value.AsRaiseStatement().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::removeHandlerStatement:
            if (!value.AsRemoveHandlerStatement().HasRef()) {
                break;
            }
            
            value.AsRemoveHandlerStatement().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::returnStatement:
            if (!value.AsReturnStatement().HasRef()) {
                break;
            }
            
            value.AsReturnStatement().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::settingStatement:
            if (!value.AsSettingStatement().HasRef()) {
                break;
            }
            
            value.AsSettingStatement().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::singleSemicolon:
            if (!value.AsSingleSemicolon().HasRef()) {
                break;
            }
            
            value.AsSingleSemicolon().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::tryStatement:
            if (!value.AsTryStatement().HasRef()) {
                break;
            }
            
            value.AsTryStatement().Ref().SetParent(&blockElement);
            break;
        
        case stAnBlockElement::Value::Type::whileLoop:
            if (!value.AsWhileLoop().HasRef()) {
                break;
            }
            
            value.AsWhileLoop().Ref().SetParent(&blockElement);
            break;
        
        default:
            break;
    }
}


void stParentUpdater::VisitCallExpression(stAnCallExpression& callExpression) {
    stAnCallExpression::Operand& operand = callExpression.GetOperand();
    switch (operand.GetType()) {
        
        case stAnCallExpression::Operand::Type::memberAccessExpression:
            if (!operand.AsMemberAccessExpression().HasRef()) {
                break;
            }
            
            operand.AsMemberAccessExpression().Ref().GetParent().StoreCallExpression(&callExpression);
            break;
        
        default:
            break;
    }
    
    if (callExpression.GetArgumentListFragment().HasRef()) {
        callExpression.GetArgumentListFragment().Ref().GetParent().StoreCallExpression(&callExpression);
    }
}


void stParentUpdater::VisitCallStatement(stAnCallStatement& callStatement) {
    if (callStatement.GetCallExpression().HasRef()) {
        callStatement.GetCallExpression().Ref().GetParent().StoreCallStatement(&callStatement);
    }
}


void stParentUpdater::VisitComparisonExpression(stAnComparisonExpression& comparisonExpression) {
    if (comparisonExpression.GetLeftExpression().HasRef()) {
        comparisonExpression.GetLeftExpression().Ref().GetParent().StoreComparisonExpression(&comparisonExpression);
    }
    
    if (comparisonExpression.GetRightExpression().HasRef()) {
        comparisonExpression.GetRightExpression().Ref().GetParent().StoreComparisonExpression(&comparisonExpression);
    }
}


void stParentUpdater::VisitConditionalExpression(stAnConditionalExpression& conditionalExpression) {
    if (conditionalExpression.GetExpressionCondition().HasRef()) {
        conditionalExpression.GetExpressionCondition().Ref().GetParent().StoreConditionalExpression(
            &conditionalExpression);
    }
    
    if (conditionalExpression.GetExpressionTrue().HasRef()) {
        conditionalExpression.GetExpressionTrue().Ref().GetParent().StoreConditionalExpression(&conditionalExpression);
    }
    
    if (conditionalExpression.GetExpressionFalse().HasRef()) {
        conditionalExpression.GetExpressionFalse().Ref().GetParent().StoreConditionalExpression(&conditionalExpression);
    }
}


void stParentUpdater::VisitConjunctionExpression(stAnConjunctionExpression& conjunctionExpression) {
    if (conjunctionExpression.GetLeftExpression().HasRef()) {
        conjunctionExpression.GetLeftExpression().Ref().GetParent().StoreConjunctionExpression(&conjunctionExpression);
    }
    
    if (conjunctionExpression.GetRightExpression().HasRef()) {
        conjunctionExpression.GetRightExpression().Ref().GetParent().StoreConjunctionExpression(&conjunctionExpression);
    }
}


void stParentUpdater::VisitDisjunctionExpression(stAnDisjunctionExpression& disjunctionExpression) {
    if (disjunctionExpression.GetLeftExpression().HasRef()) {
        disjunctionExpression.GetLeftExpression().Ref().GetParent().StoreDisjunctionExpression(&disjunctionExpression);
    }
    
    if (disjunctionExpression.GetRightExpression().HasRef()) {
        disjunctionExpression.GetRightExpression().Ref().GetParent().StoreDisjunctionExpression(&disjunctionExpression);
    }
}


void stParentUpdater::VisitExecuteStatement(stAnExecuteStatement& executeStatement) {
    if (executeStatement.GetExpression().HasRef()) {
        executeStatement.GetExpression().Ref().GetParent().StoreExecuteStatement(&executeStatement);
    }
}


void stParentUpdater::VisitExpression(stAnExpression& expression) {
    stAnExpression::Value& value = expression.GetValue();
    switch (value.GetType()) {
        
        case stAnExpression::Value::Type::addSubExpression:
            if (!value.AsAddSubExpression().HasRef()) {
                break;
            }
            
            value.AsAddSubExpression().Ref().SetParent(&expression);
            break;
        
        case stAnExpression::Value::Type::awaitExpression:
            if (!value.AsAwaitExpression().HasRef()) {
                break;
            }
            
            value.AsAwaitExpression().Ref().SetParent(&expression);
            break;
        
        case stAnExpression::Value::Type::callExpression:
            if (!value.AsCallExpression().HasRef()) {
                break;
            }
            
            value.AsCallExpression().Ref().GetParent().StoreExpression(&expression);
            break;
        
        case stAnExpression::Value::Type::comparisonExpression:
            if (!value.AsComparisonExpression().HasRef()) {
                break;
            }
            
            value.AsComparisonExpression().Ref().SetParent(&expression);
            break;
        
        case stAnExpression::Value::Type::conditionalExpression:
            if (!value.AsConditionalExpression().HasRef()) {
                break;
            }
            
            value.AsConditionalExpression().Ref().SetParent(&expression);
            break;
        
        case stAnExpression::Value::Type::conjunctionExpression:
            if (!value.AsConjunctionExpression().HasRef()) {
                break;
            }
            
            value.AsConjunctionExpression().Ref().SetParent(&expression);
            break;
        
        case stAnExpression::Value::Type::disjunctionExpression:
            if (!value.AsDisjunctionExpression().HasRef()) {
                break;
            }
            
            value.AsDisjunctionExpression().Ref().SetParent(&expression);
            break;
        
        case stAnExpression::Value::Type::memberAccessExpression:
            if (!value.AsMemberAccessExpression().HasRef()) {
                break;
            }
            
            value.AsMemberAccessExpression().Ref().GetParent().StoreExpression(&expression);
            break;
        
        case stAnExpression::Value::Type::mulDivExpression:
            if (!value.AsMulDivExpression().HasRef()) {
                break;
            }
            
            value.AsMulDivExpression().Ref().SetParent(&expression);
            break;
        
        case stAnExpression::Value::Type::negationExpression:
            if (!value.AsNegationExpression().HasRef()) {
                break;
            }
            
            value.AsNegationExpression().Ref().SetParent(&expression);
            break;
        
        case stAnExpression::Value::Type::newExpression:
            if (!value.AsNewExpression().HasRef()) {
                break;
            }
            
            value.AsNewExpression().Ref().SetParent(&expression);
            break;
        
        case stAnExpression::Value::Type::parenthesisExpression:
            if (!value.AsParenthesisExpression().HasRef()) {
                break;
            }
            
            value.AsParenthesisExpression().Ref().SetParent(&expression);
            break;
        
        case stAnExpression::Value::Type::subscriptExpression:
            if (!value.AsSubscriptExpression().HasRef()) {
                break;
            }
            
            value.AsSubscriptExpression().Ref().GetParent().StoreExpression(&expression);
            break;
        
        case stAnExpression::Value::Type::unaryExpression:
            if (!value.AsUnaryExpression().HasRef()) {
                break;
            }
            
            value.AsUnaryExpression().Ref().SetParent(&expression);
            break;
        
        case stAnExpression::Value::Type::value:
            if (!value.AsValue().HasRef()) {
                break;
            }
            
            value.AsValue().Ref().GetParent().StoreExpression(&expression);
            break;
        
        default:
            break;
    }
}


void stParentUpdater::VisitForEachLoop(stAnForEachLoop& forEachLoop) {
    if (forEachLoop.GetExpression().HasRef()) {
        forEachLoop.GetExpression().Ref().GetParent().StoreForEachLoop(&forEachLoop);
    }
    
    if (forEachLoop.GetBlock().HasRef()) {
        forEachLoop.GetBlock().Ref().GetParent().StoreForEachLoop(&forEachLoop);
    }
}


void stParentUpdater::VisitForToLoop(stAnForToLoop& forToLoop) {
    if (forToLoop.GetExpressionA().HasRef()) {
        forToLoop.GetExpressionA().Ref().GetParent().StoreForToLoop(&forToLoop);
    }
    
    if (forToLoop.GetExpressionB().HasRef()) {
        forToLoop.GetExpressionB().Ref().GetParent().StoreForToLoop(&forToLoop);
    }
    
    if (forToLoop.GetBlock().HasRef()) {
        forToLoop.GetBlock().Ref().GetParent().StoreForToLoop(&forToLoop);
    }
}


void stParentUpdater::VisitFunctionBlock(stAnFunctionBlock& functionBlock) {
    if (functionBlock.GetAnnotation().HasRef()) {
        functionBlock.GetAnnotation().Ref().GetParent().StoreFunctionBlock(&functionBlock);
    }
    
    if (functionBlock.GetParameterListFragment().HasRef()) {
        functionBlock.GetParameterListFragment().Ref().GetParent().StoreFunctionBlock(&functionBlock);
    }
    
    if (functionBlock.GetBlock().HasRef()) {
        functionBlock.GetBlock().Ref().GetParent().StoreFunctionBlock(&functionBlock);
    }
}


void stParentUpdater::VisitGlobalVarListDeclaration(stAnGlobalVarListDeclaration& globalVarListDeclaration) {
    if (globalVarListDeclaration.GetVar().HasRef()) {
        globalVarListDeclaration.GetVar().Ref().GetParent().StoreGlobalVarListDeclaration(&globalVarListDeclaration);
    }
    
    for (stOptRef<stAnGlobalVarListDeclarationElement> element : globalVarListDeclaration.GetElements()) {
        if (!element.HasRef()) {
            continue;
        }
        
        element.Ref().SetParent(&globalVarListDeclaration);
    }
}


void stParentUpdater::VisitGlobalVarListDeclarationElement(
        stAnGlobalVarListDeclarationElement& globalVarListDeclarationElement) {
    if (globalVarListDeclarationElement.GetVar().HasRef()) {
        globalVarListDeclarationElement.GetVar().Ref().GetParent().StoreGlobalVarListDeclarationElement(
            &globalVarListDeclarationElement);
    }
}


void stParentUpdater::VisitIfStatement(stAnIfStatement& ifStatement) {
    if (ifStatement.GetExpression().HasRef()) {
        ifStatement.GetExpression().Ref().GetParent().StoreIfStatement(&ifStatement);
    }
    
    if (ifStatement.GetBlock().HasRef()) {
        ifStatement.GetBlock().Ref().GetParent().StoreIfStatement(&ifStatement);
    }
    
    for (stOptRef<stAnIfStatementElseIfBranch> elseIfBranch : ifStatement.GetElseIfBranches()) {
        if (!elseIfBranch.HasRef()) {
            continue;
        }
        
        elseIfBranch.Ref().SetParent(&ifStatement);
    }
    
    if (ifStatement.GetElseBranch().HasRef()) {
        ifStatement.GetElseBranch().Ref().SetParent(&ifStatement);
    }
}


void stParentUpdater::VisitIfStatementElseBranch(stAnIfStatementElseBranch& ifStatementElseBranch) {
    if (ifStatementElseBranch.GetBlock().HasRef()) {
        ifStatementElseBranch.GetBlock().Ref().GetParent().StoreIfStatementElseBranch(&ifStatementElseBranch);
    }
}


void stParentUpdater::VisitIfStatementElseIfBranch(stAnIfStatementElseIfBranch& ifStatementElseIfBranch) {
    if (ifStatementElseIfBranch.GetExpression().HasRef()) {
        ifStatementElseIfBranch.GetExpression().Ref().GetParent().StoreIfStatementElseIfBranch(
            &ifStatementElseIfBranch);
    }
    
    if (ifStatementElseIfBranch.GetBlock().HasRef()) {
        ifStatementElseIfBranch.GetBlock().Ref().GetParent().StoreIfStatementElseIfBranch(&ifStatementElseIfBranch);
    }
}


void stParentUpdater::VisitLocalVarListDeclaration(stAnLocalVarListDeclaration& localVarListDeclaration) {
    if (localVarListDeclaration.GetVar().HasRef()) {
        localVarListDeclaration.GetVar().Ref().GetParent().StoreLocalVarListDeclaration(&localVarListDeclaration);
    }
    
    for (stOptRef<stAnLocalVarListDeclarationElement> element : localVarListDeclaration.GetElements()) {
        if (!element.HasRef()) {
            continue;
        }
        
        element.Ref().SetParent(&localVarListDeclaration);
    }
}


void stParentUpdater::VisitLocalVarListDeclarationElement(
    stAnLocalVarListDeclarationElement& localVarListDeclarationElement) {
    if (localVarListDeclarationElement.GetVar().HasRef()) {
        localVarListDeclarationElement.GetVar().Ref().GetParent().StoreLocalVarListDeclarationElement(
            &localVarListDeclarationElement);
    }
}


void stParentUpdater::VisitMemberAccessExpression(stAnMemberAccessExpression& memberAccessExpression) {
    stAnMemberAccessExpression::Operand& operand = memberAccessExpression.GetOperand();
    switch (operand.GetType()) {
        
        case stAnMemberAccessExpression::Operand::Type::callExpression:
            if (!operand.AsCallExpression().HasRef()) {
                break;
            }
            
            operand.AsCallExpression().Ref().GetParent().StoreMemberAccessExpression(&memberAccessExpression);
            break;
        
        case stAnMemberAccessExpression::Operand::Type::memberAccessExpression:
            if (!operand.AsMemberAccessExpression().HasRef()) {
                break;
            }
            
            operand.AsMemberAccessExpression().Ref().GetParent().StoreMemberAccessExpression(&memberAccessExpression);
            break;
        
        case stAnMemberAccessExpression::Operand::Type::subscriptExpression:
            if (!operand.AsSubscriptExpression().HasRef()) {
                break;
            }
            
            operand.AsSubscriptExpression().Ref().GetParent().StoreMemberAccessExpression(&memberAccessExpression);
            break;
        
        default:
            break;
    }
}


void stParentUpdater::VisitMulDivExpression(stAnMulDivExpression& mulDivExpression) {
    if (mulDivExpression.GetLeftExpression().HasRef()) {
        mulDivExpression.GetLeftExpression().Ref().GetParent().StoreMulDivExpression(&mulDivExpression);
    }
    
    if (mulDivExpression.GetRightExpression().HasRef()) {
        mulDivExpression.GetRightExpression().Ref().GetParent().StoreMulDivExpression(&mulDivExpression);
    }
}


void stParentUpdater::VisitMultilineString(stAnMultilineString& multilineString) {
    for (stOptRef<stAnMultilineStringElement> element : multilineString.GetElements()) {
        if (!element.HasRef()) {
            continue;
        }
        
        element.Ref().SetParent(&multilineString);
    }
}


void stParentUpdater::VisitNegationExpression(stAnNegationExpression& negationExpression) {
    if (negationExpression.GetExpression().HasRef()) {
        negationExpression.GetExpression().Ref().GetParent().StoreNegationExpression(&negationExpression);
    }
}


void stParentUpdater::VisitNewExpression(stAnNewExpression& newExpression) {
    stAnNewExpression::Value& value = newExpression.GetValue();
    switch (value.GetType()) {
        
        case stAnNewExpression::Value::Type::a:
            if (!value.AsNewExpressionA().HasRef()) {
                break;
            }
            
            value.AsNewExpressionA().Ref().SetParent(&newExpression);
            break;
        
        case stAnNewExpression::Value::Type::b:
            if (!value.AsNewExpressionB().HasRef()) {
                break;
            }
            
            value.AsNewExpressionB().Ref().SetParent(&newExpression);
            break;
        
        default:
            break;
    }
}


void stParentUpdater::VisitNewExpressionA(stAnNewExpressionA& newExpressionA) {
    if (newExpressionA.GetArgumentListFragment().HasRef()) {
        newExpressionA.GetArgumentListFragment().Ref().GetParent().StoreNewExpressionA(&newExpressionA);
    }
}


void stParentUpdater::VisitNewExpressionB(stAnNewExpressionB& newExpressionB) {
    if (newExpressionB.GetArgumentListFragment().HasRef()) {
        newExpressionB.GetArgumentListFragment().Ref().GetParent().StoreNewExpressionB(&newExpressionB);
    }
}


void stParentUpdater::VisitParameter(stAnParameter& parameter) {
    if (parameter.GetValue().HasRef()) {
        parameter.GetValue().Ref().SetParent(&parameter);
    }
}


void stParentUpdater::VisitParameterListFragment(stAnParameterListFragment& parameterListFragment) {
    if (parameterListFragment.GetParameter().HasRef()) {
        parameterListFragment.GetParameter().Ref().GetParent().StoreParameterListFragment(&parameterListFragment);
    }
    
    for (stOptRef<stAnParameterListFragmentElement> element : parameterListFragment.GetElements()) {
        if (!element.HasRef()) {
            continue;
        }
        
        element.Ref().SetParent(&parameterListFragment);
    }
}


void stParentUpdater::VisitParameterListFragmentElement(
    stAnParameterListFragmentElement& parameterListFragmentElement) {
    if (parameterListFragmentElement.GetParameter().HasRef()) {
        parameterListFragmentElement.GetParameter().Ref().GetParent().StoreParameterListFragmentElement(
            &parameterListFragmentElement);
    }
}


void stParentUpdater::VisitParameterValue(stAnParameterValue& parameterValue) {
    if (parameterValue.GetValue().HasRef()) {
        parameterValue.GetValue().Ref().GetParent().StoreParameterValue(&parameterValue);
    }
}


void stParentUpdater::VisitParenthesisExpression(stAnParenthesisExpression& parenthesisExpression) {
    if (parenthesisExpression.GetExpression().HasRef()) {
        parenthesisExpression.GetExpression().Ref().GetParent().StoreParenthesisExpression(&parenthesisExpression);
    }
}


void stParentUpdater::VisitPpConjunctionExpression(stAnPpConjunctionExpression& ppConjunctionExpression) {
    if (ppConjunctionExpression.GetLeftPpExpression().HasRef()) {
        ppConjunctionExpression.GetLeftPpExpression().Ref().GetParent().StorePpConjunctionExpression(
            &ppConjunctionExpression);
    }
    
    if (ppConjunctionExpression.GetRightPpExpression().HasRef()) {
        ppConjunctionExpression.GetRightPpExpression().Ref().GetParent().StorePpConjunctionExpression(
            &ppConjunctionExpression);
    }
}


void stParentUpdater::VisitPpDisjunctionExpression(stAnPpDisjunctionExpression& ppDisjunctionExpression) {
    if (ppDisjunctionExpression.GetLeftPpExpression().HasRef()) {
        ppDisjunctionExpression.GetLeftPpExpression().Ref().GetParent().StorePpDisjunctionExpression(
            &ppDisjunctionExpression);
    }
    
    if (ppDisjunctionExpression.GetRightPpExpression().HasRef()) {
        ppDisjunctionExpression.GetRightPpExpression().Ref().GetParent().StorePpDisjunctionExpression(
            &ppDisjunctionExpression);
    }
}


void stParentUpdater::VisitPpExpression(stAnPpExpression& ppExpression) {
    stAnPpExpression::Value& value = ppExpression.GetValue();
    switch (value.GetType()) {
        
        case stAnPpExpression::Value::Type::ppConjunctionExpression:
            if (!value.AsPpConjunctionExpression().HasRef()) {
                break;
            }
            
            value.AsPpConjunctionExpression().Ref().SetParent(&ppExpression);
            break;
        
        case stAnPpExpression::Value::Type::ppDisjunctionExpression:
            if (!value.AsPpDisjunctionExpression().HasRef()) {
                break;
            }
            
            value.AsPpDisjunctionExpression().Ref().SetParent(&ppExpression);
            break;
        
        case stAnPpExpression::Value::Type::ppNegationExpression:
            if (!value.AsPpNegationExpression().HasRef()) {
                break;
            }
            
            value.AsPpNegationExpression().Ref().SetParent(&ppExpression);
            break;
        
        case stAnPpExpression::Value::Type::ppParenthesisExpression:
            if (!value.AsPpParenthesisExpression().HasRef()) {
                break;
            }
            
            value.AsPpParenthesisExpression().Ref().SetParent(&ppExpression);
            break;
        
        case stAnPpExpression::Value::Type::ppValue:
            if (!value.AsPpValue().HasRef()) {
                break;
            }
            
            value.AsPpValue().Ref().SetParent(&ppExpression);
            break;
        
        default:
            break;
    }
}


void stParentUpdater::VisitPpIfBlock(stAnPpIfBlock& ppIfBlock) {
    if (ppIfBlock.GetPpExpression().HasRef()) {
        ppIfBlock.GetPpExpression().Ref().GetParent().StorePpIfBlock(&ppIfBlock);
    }
    
    if (ppIfBlock.GetBlock().HasRef()) {
        ppIfBlock.GetBlock().Ref().GetParent().StorePpIfBlock(&ppIfBlock);
    }
    
    for (stOptRef<stAnPpIfBlockElseIfBranch> elseIfBranch : ppIfBlock.GetElseIfBranches()) {
        if (!elseIfBranch.HasRef()) {
            continue;
        }
        
        elseIfBranch.Ref().SetParent(&ppIfBlock);
    }
    
    if (ppIfBlock.GetElseBranch().HasRef()) {
        ppIfBlock.GetElseBranch().Ref().SetParent(&ppIfBlock);
    }
}


void stParentUpdater::VisitPpIfBlockElseBranch(stAnPpIfBlockElseBranch& ppIfBlockElseBranch) {
    if (ppIfBlockElseBranch.GetBlock().HasRef()) {
        ppIfBlockElseBranch.GetBlock().Ref().GetParent().StorePpIfBlockElseBranch(&ppIfBlockElseBranch);
    }
}


void stParentUpdater::VisitPpIfBlockElseIfBranch(stAnPpIfBlockElseIfBranch& ppIfBlockElseIfBranch) {
    if (ppIfBlockElseIfBranch.GetPpExpression().HasRef()) {
        ppIfBlockElseIfBranch.GetPpExpression().Ref().GetParent().StorePpIfBlockElseIfBranch(&ppIfBlockElseIfBranch);
    }
    
    if (ppIfBlockElseIfBranch.GetBlock().HasRef()) {
        ppIfBlockElseIfBranch.GetBlock().Ref().GetParent().StorePpIfBlockElseIfBranch(&ppIfBlockElseIfBranch);
    }
}


void stParentUpdater::VisitPpNegationExpression(stAnPpNegationExpression& ppNegationExpression) {
    if (ppNegationExpression.GetPpExpression().HasRef()) {
        ppNegationExpression.GetPpExpression().Ref().GetParent().StorePpNegationExpression(&ppNegationExpression);
    }
}


void stParentUpdater::VisitPpParenthesisExpression(stAnPpParenthesisExpression& ppParenthesisExpression) {
    if (ppParenthesisExpression.GetPpExpression().HasRef()) {
        ppParenthesisExpression.GetPpExpression().Ref().GetParent().StorePpParenthesisExpression(
            &ppParenthesisExpression);
    }
}


void stParentUpdater::VisitPpRegionBlock(stAnPpRegionBlock& ppRegionBlock) {
    if (ppRegionBlock.GetBlock().HasRef()) {
        ppRegionBlock.GetBlock().Ref().GetParent().StorePpRegionBlock(&ppRegionBlock);
    }
}


void stParentUpdater::VisitProcedureBlock(stAnProcedureBlock& procedureBlock) {
    if (procedureBlock.GetAnnotation().HasRef()) {
        procedureBlock.GetAnnotation().Ref().GetParent().StoreProcedureBlock(&procedureBlock);
    }
    
    if (procedureBlock.GetParameterListFragment().HasRef()) {
        procedureBlock.GetParameterListFragment().Ref().GetParent().StoreProcedureBlock(&procedureBlock);
    }
    
    if (procedureBlock.GetBlock().HasRef()) {
        procedureBlock.GetBlock().Ref().GetParent().StoreProcedureBlock(&procedureBlock);
    }
}


void stParentUpdater::VisitRaiseStatement(stAnRaiseStatement& raiseStatement) {
    if (raiseStatement.GetExpression().HasRef()) {
        raiseStatement.GetExpression().Ref().GetParent().StoreRaiseStatement(&raiseStatement);
    }
}


void stParentUpdater::VisitRemoveHandlerStatement(stAnRemoveHandlerStatement& removeHandlerStatement) {
    if (removeHandlerStatement.GetEvent().HasRef()) {
        removeHandlerStatement.GetEvent().Ref().GetParent().StoreRemoveHandlerStatement(&removeHandlerStatement);
    }
    
    stAnRemoveHandlerStatement::Handler& handler = removeHandlerStatement.GetHandler();
    switch (handler.GetType()) {
        
        case stAnRemoveHandlerStatement::Handler::Type::memberAccessExpression:
            if (!handler.AsMemberAccessExpression().HasRef()) {
                break;
            }
            
            handler.AsMemberAccessExpression().Ref().GetParent().StoreRemoveHandlerStatement(&removeHandlerStatement);
            break;
        
        default:
            break;
    }
}


void stParentUpdater::VisitReturnStatement(stAnReturnStatement& returnStatement) {
    if (returnStatement.GetExpression().HasRef()) {
        returnStatement.GetExpression().Ref().GetParent().StoreReturnStatement(&returnStatement);
    }
}


void stParentUpdater::VisitSettingStatement(stAnSettingStatement& settingStatement) {
    stAnSettingStatement::Operand& operand = settingStatement.GetOperand();
    switch (operand.GetType()) {
        
        case stAnSettingStatement::Operand::Type::callExpression:
            if (!operand.AsCallExpression().HasRef()) {
                break;
            }
            
            operand.AsCallExpression().Ref().GetParent().StoreSettingStatement(&settingStatement);
            break;
        
        case stAnSettingStatement::Operand::Type::memberAccessExpression:
            if (!operand.AsMemberAccessExpression().HasRef()) {
                break;
            }
            
            operand.AsMemberAccessExpression().Ref().GetParent().StoreSettingStatement(&settingStatement);
            break;
        
        case stAnSettingStatement::Operand::Type::subscriptExpression:
            if (!operand.AsSubscriptExpression().HasRef()) {
                break;
            }
            
            operand.AsSubscriptExpression().Ref().GetParent().StoreSettingStatement(&settingStatement);
            break;
        
        default:
            break;
    }
    
    if (settingStatement.GetExpression().HasRef()) {
        settingStatement.GetExpression().Ref().GetParent().StoreSettingStatement(&settingStatement);
    }
}


void stParentUpdater::VisitString(stAnString& string) {
    stAnString::Value& value = string.GetValue();
    switch (value.GetType()) {
        
        case stAnString::Value::Type::multiline:
            if (!value.AsMultilineString().HasRef()) {
                break;
            }
            
            value.AsMultilineString().Ref().SetParent(&string);
            break;
        
        default:
            break;
    }
}


void stParentUpdater::VisitSubscriptExpression(stAnSubscriptExpression& subscriptExpression) {
    stAnSubscriptExpression::Operand& operand = subscriptExpression.GetOperand();
    switch (operand.GetType()) {
        
        case stAnSubscriptExpression::Operand::Type::callExpression:
            if (!operand.AsCallExpression().HasRef()) {
                break;
            }
            
            operand.AsCallExpression().Ref().GetParent().StoreSubscriptExpression(&subscriptExpression);
            break;
        
        case stAnSubscriptExpression::Operand::Type::memberAccessExpression:
            if (!operand.AsMemberAccessExpression().HasRef()) {
                break;
            }
            
            operand.AsMemberAccessExpression().Ref().GetParent().StoreSubscriptExpression(&subscriptExpression);
            break;
        
        case stAnSubscriptExpression::Operand::Type::subscriptExpression:
            if (!operand.AsSubscriptExpression().HasRef()) {
                break;
            }
            
            operand.AsSubscriptExpression().Ref().GetParent().StoreSubscriptExpression(&subscriptExpression);
            break;
        
        default:
            break;
    }
    
    if (subscriptExpression.GetSubscriptFragment().HasRef()) {
        subscriptExpression.GetSubscriptFragment().Ref().SetParent(&subscriptExpression);
    }
}


void stParentUpdater::VisitSubscriptFragment(stAnSubscriptFragment& subscriptFragment) {
    if (subscriptFragment.GetExpression().HasRef()) {
        subscriptFragment.GetExpression().Ref().GetParent().StoreSubscriptFragment(&subscriptFragment);
    }
}


void stParentUpdater::VisitTryStatement(stAnTryStatement& tryStatement) {
    if (tryStatement.GetBlockTry().HasRef()) {
        tryStatement.GetBlockTry().Ref().GetParent().StoreTryStatement(&tryStatement);
    }
    
    if (tryStatement.GetBlockExcept().HasRef()) {
        tryStatement.GetBlockExcept().Ref().GetParent().StoreTryStatement(&tryStatement);
    }
}


void stParentUpdater::VisitUnaryExpression(stAnUnaryExpression& unaryExpression) {
    if (unaryExpression.GetExpression().HasRef()) {
        unaryExpression.GetExpression().Ref().GetParent().StoreUnaryExpression(&unaryExpression);
    }
}


void stParentUpdater::VisitValue(stAnValue& value) {
    stAnValue::Value& value_ = value.GetValue();
    switch (value_.GetType()) {
        
        case stAnValue::Value::Type::string:
            if (!value_.AsString().HasRef()) {
                break;
            }
            
            value_.AsString().Ref().SetParent(&value);
            break;
        
        default:
            break;
    }
}


void stParentUpdater::VisitWhileLoop(stAnWhileLoop& whileLoop) {
    if (whileLoop.GetExpression().HasRef()) {
        whileLoop.GetExpression().Ref().GetParent().StoreWhileLoop(&whileLoop);
    }
    
    if (whileLoop.GetBlock().HasRef()) {
        whileLoop.GetBlock().Ref().GetParent().StoreWhileLoop(&whileLoop);
    }
}
