#include "../../src/core/core.h"

#include "identifier_collector_visitor.h"


static void AddIdentifierToIdentifierData(const std::wstring& inputString, const std::wstring& categoryName,
    const stToken& token, exIdentifierData& identifierData) {
    identifierData.data[categoryName].emplace_back(
        stSyntaxTools::GetStringRepresentationOfToken(inputString, token).value(),
        token.location->lineNumber,
        token.location->indexOfFirstChrAtLine);
}


void exIdentifierCollectorVisitor::VisitAddHandlerStatement(const stAnAddHandlerStatement& addHandlerStatement) {
    stConstOptRef<stToken> funcProcName = addHandlerStatement.GetHandlerConst().AsFuncProcNameConst();
    if (!funcProcName.HasRef()) {
        return;
    }
    
    AddIdentifierToIdentifierData(inputString, L"AddHandlerStatement \\ Handler \\ FuncProcName", funcProcName.Ref(),
        identifierData);
}


void exIdentifierCollectorVisitor::VisitCallExpression(const stAnCallExpression& callExpression) {
    stConstOptRef<stToken> identifier = callExpression.GetOperandConst().AsIdentifierConst();
    if (!identifier.HasRef()) {
        return;
    }
    
    AddIdentifierToIdentifierData(inputString, L"CallExpression \\ Operand \\ Identifier", identifier.Ref(),
        identifierData);
}


void exIdentifierCollectorVisitor::VisitExpression(const stAnExpression& expression) {
    stConstOptRef<stToken> identifier = expression.GetValueConst().AsIdentifierConst();
    if (!identifier.HasRef()) {
        return;
    }
    
    AddIdentifierToIdentifierData(inputString, L"Expression \\ Value \\ Identifier", identifier.Ref(), identifierData);
}


void exIdentifierCollectorVisitor::VisitForEachLoop(const stAnForEachLoop& forEachLoop) {
    stConstOptRef<stToken> identifier = forEachLoop.GetTkIdentifierConst();
    if (!identifier.HasRef()) {
        return;
    }
    
    AddIdentifierToIdentifierData(inputString, L"ForEachLoop \\ Identifier", identifier.Ref(), identifierData);
}


void exIdentifierCollectorVisitor::VisitForToLoop(const stAnForToLoop& forToLoop) {
    stConstOptRef<stToken> identifier = forToLoop.GetTkIdentifierConst();
    if (!identifier.HasRef()) {
        return;
    }
    
    AddIdentifierToIdentifierData(inputString, L"ForToLoop \\ Identifier", identifier.Ref(), identifierData);
}


void exIdentifierCollectorVisitor::VisitFunctionBlock(const stAnFunctionBlock& functionBlock) {
    stConstOptRef<stToken> identifier = functionBlock.GetTkIdentifierConst();
    if (!identifier.HasRef()) {
        return;
    }
    
    AddIdentifierToIdentifierData(inputString, L"FunctionBlock \\ Identifier", identifier.Ref(), identifierData);
}


void exIdentifierCollectorVisitor::VisitGlobalVar(const stAnGlobalVar& globalVar) {
    stConstOptRef<stToken> identifier = globalVar.GetTkIdentifierConst();
    if (!identifier.HasRef()) {
        return;
    }
    
    AddIdentifierToIdentifierData(inputString, L"GlobalVar \\ Identifier", identifier.Ref(), identifierData);
}


void exIdentifierCollectorVisitor::VisitGotoStatement(const stAnGotoStatement& gotoStatement) {
    stConstOptRef<stToken> identifier = gotoStatement.GetTkIdentifierConst();
    if (!identifier.HasRef()) {
        return;
    }
    
    AddIdentifierToIdentifierData(inputString, L"Goto \\ Identifier", identifier.Ref(), identifierData);
}


void exIdentifierCollectorVisitor::VisitLabeledStatement(const stAnLabeledStatement& labeledStatement) {
    stConstOptRef<stToken> identifier = labeledStatement.GetTkIdentifierConst();
    if (!identifier.HasRef()) {
        return;
    }
    
    AddIdentifierToIdentifierData(inputString, L"LabeledStatement \\ Identifier", identifier.Ref(), identifierData);
}


void exIdentifierCollectorVisitor::VisitLocalVar(const stAnLocalVar& localVar) {
    stConstOptRef<stToken> identifier = localVar.GetTkIdentifierConst();
    if (!identifier.HasRef()) {
        return;
    }
    
    AddIdentifierToIdentifierData(inputString, L"LocalVar \\ Identifier", identifier.Ref(), identifierData);
}


void exIdentifierCollectorVisitor::VisitMemberAccessExpression(
    const stAnMemberAccessExpression& memberAccessExpression) {
    stConstOptRef<stToken> identifier = memberAccessExpression.GetOperandConst().AsIdentifierConst();
    if (!identifier.HasRef()) {
        return;
    }
    
    AddIdentifierToIdentifierData(inputString, L"MemberAccessExpression \\ Operand \\ Identifier", identifier.Ref(),
        identifierData);
}


void exIdentifierCollectorVisitor::VisitNewExpressionA(const stAnNewExpressionA& newExpressionA) {
    stConstOptRef<stToken> identifier = newExpressionA.GetTkIdentifierConst();
    if (!identifier.HasRef()) {
        return;
    }
    
    AddIdentifierToIdentifierData(inputString, L"NewExpressionA \\ Identifier", identifier.Ref(), identifierData);
}


void exIdentifierCollectorVisitor::VisitParameter(const stAnParameter& parameter) {
    stConstOptRef<stToken> identifier = parameter.GetTkIdentifierConst();
    if (!identifier.HasRef()) {
        return;
    }
    
    AddIdentifierToIdentifierData(inputString, L"Parameter \\ Identifier", identifier.Ref(), identifierData);
}


void exIdentifierCollectorVisitor::VisitPpRegionBlock(const stAnPpRegionBlock& ppRegionBlock) {
    stConstOptRef<stToken> termIdentifier = ppRegionBlock.GetTkTermIdentifierConst();
    if (!termIdentifier.HasRef()) {
        return;
    }
    
    AddIdentifierToIdentifierData(inputString, L"PpRegionBlock \\ TermIdentifier", termIdentifier.Ref(),
        identifierData);
}


void exIdentifierCollectorVisitor::VisitProcedureBlock(const stAnProcedureBlock& procedureBlock) {
    stConstOptRef<stToken> identifier = procedureBlock.GetTkIdentifierConst();
    if (!identifier.HasRef()) {
        return;
    }
    
    AddIdentifierToIdentifierData(inputString, L"ProcedureBlock \\ Identifier", identifier.Ref(), identifierData);
}


void exIdentifierCollectorVisitor::VisitRemoveHandlerStatement(
    const stAnRemoveHandlerStatement& removeHandlerStatement) {
    stConstOptRef<stToken> funcProcName = removeHandlerStatement.GetHandlerConst().AsFuncProcNameConst();
    if (!funcProcName.HasRef()) {
        return;
    }
    
    AddIdentifierToIdentifierData(inputString, L"RemoveHandlerStatement \\ Handler \\ FuncProcName", funcProcName.Ref(),
        identifierData);
}


void exIdentifierCollectorVisitor::VisitSettingStatement(const stAnSettingStatement& settingStatement) {
    stConstOptRef<stToken> identifier = settingStatement.GetOperandConst().AsIdentifierConst();
    if (!identifier.HasRef()) {
        return;
    }
    
    AddIdentifierToIdentifierData(inputString, L"SettingStatement \\ Operand \\ Identifier", identifier.Ref(),
        identifierData);
}


void exIdentifierCollectorVisitor::VisitSubscriptExpression(const stAnSubscriptExpression& subscriptExpression) {
    stConstOptRef<stToken> identifier = subscriptExpression.GetOperandConst().AsIdentifierConst();
    if (!identifier.HasRef()) {
        return;
    }
    
    AddIdentifierToIdentifierData(inputString, L"SubscriptExpression \\ Operand \\ Identifier", identifier.Ref(),
        identifierData);
}
