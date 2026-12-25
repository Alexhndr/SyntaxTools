#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/argument_list_fragment.h"
#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/call_expression.h"
#include "../../../src/core/ast_node/ast_nodes/call_statement.h"
#include "../../../src/core/ast_node/ast_nodes/expression.h"
#include "../../../src/core/ast_node/ast_nodes/member_access_expression.h"
#include "../../../src/core/ast_node/ast_nodes/setting_statement.h"
#include "../../../src/core/ast_node/ast_nodes/subscript_expression.h"
#include "../../../src/core/ast_node/ast_nodes/subscript_fragment.h"


#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, CallExpression_OperandIdentifier_ParentCallStatement) {
    const std::wstring inputString =
        L"FunctionA();";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnCallStatement& callStatement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsCallStatementConst().Ref();
    const stAnCallExpression& callExpression = callStatement.GetCallExpressionConst().Ref();
    
    stTstVerifyAstNode(callExpression, stAstNode::Type::callExpression, stLocation(0u, 11u, 0u, 3u, 0u, 0u));
    stTstVerifyObject(callExpression.GetParentConst().GetType(),
        callExpression.GetParentConst().AsCallStatementConst().Ref(), stAstNode::Type::callStatement, callStatement);
    ASSERT_EQ(callExpression.GetOperandConst().GetType(), stAnCallExpression::Operand::Type::identifier);
    stTstVerifyToken(callExpression.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(0u, 9u, 0u, 1u, 0u, 0u));
    ASSERT_TRUE(callExpression.GetArgumentListFragmentConst().HasRef());
}


TEST(stParser, CallExpression_OperandIdentifier_ParentExpression) {
    const std::wstring inputString =
        L"VariableA = FunctionA();";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    const stAnCallExpression& callExpression = expression.GetValueConst().AsCallExpressionConst().Ref();
    
    stTstVerifyAstNode(callExpression, stAstNode::Type::callExpression, stLocation(12u, 11u, 4u, 3u, 0u, 12u));
    stTstVerifyObject(callExpression.GetParentConst().GetType(),
        callExpression.GetParentConst().AsExpressionConst().Ref(), stAstNode::Type::expression, expression);
    ASSERT_EQ(callExpression.GetOperandConst().GetType(), stAnCallExpression::Operand::Type::identifier);
    stTstVerifyToken(callExpression.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(12u, 9u, 4u, 1u, 0u, 12u));
    ASSERT_TRUE(callExpression.GetArgumentListFragmentConst().HasRef());
}


TEST(stParser, CallExpression_OperandIdentifier_ParentMemberAccessExpression) {
    const std::wstring inputString =
        L"VariableA = FunctionA().FieldA;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnMemberAccessExpression& memberAccessExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsMemberAccessExpressionConst().Ref();
    const stAnCallExpression& callExpression = memberAccessExpression.GetOperandConst().AsCallExpressionConst().Ref();
    
    stTstVerifyAstNode(callExpression, stAstNode::Type::callExpression, stLocation(12u, 11u, 4u, 3u, 0u, 12u));
    stTstVerifyObject(callExpression.GetParentConst().GetType(),
        callExpression.GetParentConst().AsMemberAccessExpressionConst().Ref(), stAstNode::Type::memberAccessExpression,
        memberAccessExpression);
    ASSERT_EQ(callExpression.GetOperandConst().GetType(), stAnCallExpression::Operand::Type::identifier);
    stTstVerifyToken(callExpression.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(12u, 9u, 4u, 1u, 0u, 12u));
    ASSERT_TRUE(callExpression.GetArgumentListFragmentConst().HasRef());
}


TEST(stParser, CallExpression_OperandIdentifier_ParentSettingStatement) {
    const std::wstring inputString =
        L"FunctionA() = 2;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnSettingStatement& settingStatement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref();
    const stAnCallExpression& callExpression = settingStatement.GetOperandConst().AsCallExpressionConst().Ref();
    
    stTstVerifyAstNode(callExpression, stAstNode::Type::callExpression, stLocation(0u, 11u, 0u, 3u, 0u, 0u));
    stTstVerifyObject(callExpression.GetParentConst().GetType(),
        callExpression.GetParentConst().AsSettingStatementConst().Ref(), stAstNode::Type::settingStatement,
        settingStatement);
    ASSERT_EQ(callExpression.GetOperandConst().GetType(), stAnCallExpression::Operand::Type::identifier);
    stTstVerifyToken(callExpression.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(0u, 9u, 0u, 1u, 0u, 0u));
    ASSERT_TRUE(callExpression.GetArgumentListFragmentConst().HasRef());
}


TEST(stParser, CallExpression_OperandIdentifier_ParentSubscriptExpression) {
    const std::wstring inputString =
        L"VariableA = FunctionA()[0];";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnSubscriptExpression& subscriptExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsSubscriptExpressionConst().Ref();
    const stAnCallExpression& callExpression = subscriptExpression.GetOperandConst().AsCallExpressionConst().Ref();
    
    stTstVerifyAstNode(callExpression, stAstNode::Type::callExpression, stLocation(12u, 11u, 4u, 3u, 0u, 12u));
    stTstVerifyObject(callExpression.GetParentConst().GetType(),
        callExpression.GetParentConst().AsSubscriptExpressionConst().Ref(), stAstNode::Type::subscriptExpression,
        subscriptExpression);
    ASSERT_EQ(callExpression.GetOperandConst().GetType(), stAnCallExpression::Operand::Type::identifier);
    stTstVerifyToken(callExpression.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(12u, 9u, 4u, 1u, 0u, 12u));
    ASSERT_TRUE(callExpression.GetArgumentListFragmentConst().HasRef());
}


TEST(stParser, CallExpression_OperandMemberAccessExpression) {
    const std::wstring inputString =
        L"VariableA.MethodA();";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnCallStatement& callStatement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsCallStatementConst().Ref();
    const stAnCallExpression& callExpression = callStatement.GetCallExpressionConst().Ref();
    
    stTstVerifyAstNode(callExpression, stAstNode::Type::callExpression, stLocation(0u, 19u, 0u, 5u, 0u, 0u));
    stTstVerifyObject(callExpression.GetParentConst().GetType(),
        callExpression.GetParentConst().AsCallStatementConst().Ref(), stAstNode::Type::callStatement, callStatement);
    ASSERT_EQ(callExpression.GetOperandConst().GetType(), stAnCallExpression::Operand::Type::memberAccessExpression);
    ASSERT_TRUE(callExpression.GetOperandConst().AsMemberAccessExpressionConst().HasRef());
    ASSERT_TRUE(callExpression.GetArgumentListFragmentConst().HasRef());
}


TEST(stParser, CallExpression_OnlyRecursion) {
    const std::wstring inputString =
        L"VariableA.MethodA(VariableB.MethodA());";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsCallStatementConst().Ref()
        .GetCallExpressionConst().Ref()
        .GetArgumentListFragmentConst().Ref()
        .GetExpressionConst().Ref();
    const stAnCallExpression& callExpression = expression.GetValueConst().AsCallExpressionConst().Ref();
    
    stTstVerifyAstNode(callExpression, stAstNode::Type::callExpression, stLocation(18u, 19u, 4u, 5u, 0u, 18u));
    stTstVerifyObject(callExpression.GetParentConst().GetType(),
        callExpression.GetParentConst().AsExpressionConst().Ref(), stAstNode::Type::expression, expression);
    ASSERT_EQ(callExpression.GetOperandConst().GetType(), stAnCallExpression::Operand::Type::memberAccessExpression);
    ASSERT_TRUE(callExpression.GetOperandConst().AsMemberAccessExpressionConst().HasRef());
    ASSERT_TRUE(callExpression.GetArgumentListFragmentConst().HasRef());
}
