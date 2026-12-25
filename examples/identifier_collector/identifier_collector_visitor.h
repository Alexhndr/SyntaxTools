#ifndef EXAMPLES_IDENTIFIER_COLLECTOR_VISITOR_H
#define EXAMPLES_IDENTIFIER_COLLECTOR_VISITOR_H


#include "../../src/core/ast_node/const_ast_node_visitor.h"

#include "identifier_data.h"


class exIdentifierCollectorVisitor final : public stConstAstNodeVisitor {
public:
    explicit exIdentifierCollectorVisitor(const std::wstring& inputString_, exIdentifierData& identifierData_)
        : inputString(inputString_),
        identifierData(identifierData_) {
    }
    
    ~exIdentifierCollectorVisitor() override = default;
    exIdentifierCollectorVisitor(const exIdentifierCollectorVisitor&) = delete;
    exIdentifierCollectorVisitor& operator=(const exIdentifierCollectorVisitor&) = delete;
    exIdentifierCollectorVisitor(exIdentifierCollectorVisitor&&) = delete;
    exIdentifierCollectorVisitor& operator=(exIdentifierCollectorVisitor&&) = delete;

private:
    void VisitAddHandlerStatement(const stAnAddHandlerStatement& addHandlerStatement) override;
    void VisitCallExpression(const stAnCallExpression& callExpression) override;
    void VisitExpression(const stAnExpression& expression) override;
    void VisitForEachLoop(const stAnForEachLoop& forEachLoop) override;
    void VisitForToLoop(const stAnForToLoop& forToLoop) override;
    void VisitFunctionBlock(const stAnFunctionBlock& functionBlock) override;
    void VisitGlobalVar(const stAnGlobalVar& globalVar) override;
    void VisitGotoStatement(const stAnGotoStatement& gotoStatement) override;
    void VisitLabeledStatement(const stAnLabeledStatement& labeledStatement) override;
    void VisitLocalVar(const stAnLocalVar& localVar) override;
    void VisitMemberAccessExpression(const stAnMemberAccessExpression& memberAccessExpression) override;
    void VisitNewExpressionA(const stAnNewExpressionA& newExpressionA) override;
    void VisitParameter(const stAnParameter& parameter) override;
    void VisitPpRegionBlock(const stAnPpRegionBlock& ppRegionBlock) override;
    void VisitProcedureBlock(const stAnProcedureBlock& procedureBlock) override;
    void VisitRemoveHandlerStatement(const stAnRemoveHandlerStatement& removeHandlerStatement) override;
    void VisitSettingStatement(const stAnSettingStatement& settingStatement) override;
    void VisitSubscriptExpression(const stAnSubscriptExpression& subscriptExpression) override;
    
    const std::wstring& inputString;
    exIdentifierData& identifierData;
};


#endif // EXAMPLES_IDENTIFIER_COLLECTOR_VISITOR_H
