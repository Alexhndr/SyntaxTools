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


TEST(stParser, SubscriptExpression_OperandCallExpression_ParentExpression) {
    const std::wstring inputString =
        L"VariableA = FunctionA()[0];";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    const stAnSubscriptExpression& subscriptExpression = expression.GetValueConst().AsSubscriptExpressionConst().Ref();
    
    stTstVerifyAstNode(subscriptExpression, stAstNode::Type::subscriptExpression,
        stLocation(12u, 14u, 4u, 6u, 0u, 12u));
    stTstVerifyObject(subscriptExpression.GetParentConst().GetType(),
        subscriptExpression.GetParentConst().AsExpressionConst().Ref(), stAstNode::Type::expression, expression);
    ASSERT_EQ(subscriptExpression.GetOperandConst().GetType(), stAnSubscriptExpression::Operand::Type::callExpression);
    ASSERT_TRUE(subscriptExpression.GetOperandConst().AsCallExpressionConst().HasRef());
    ASSERT_TRUE(subscriptExpression.GetSubscriptFragmentConst().HasRef());
}


TEST(stParser, SubscriptExpression_OperandCallExpression_ParentMemberAccessExpression) {
    const std::wstring inputString =
        L"VariableA = FunctionA()[0].FieldA;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnMemberAccessExpression& memberAccessExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsMemberAccessExpressionConst().Ref();
    const stAnSubscriptExpression& subscriptExpression =
        memberAccessExpression.GetOperandConst().AsSubscriptExpressionConst().Ref();
    
    stTstVerifyAstNode(subscriptExpression, stAstNode::Type::subscriptExpression,
        stLocation(12u, 14u, 4u, 6u, 0u, 12u));
    stTstVerifyObject(subscriptExpression.GetParentConst().GetType(),
        subscriptExpression.GetParentConst().AsMemberAccessExpressionConst().Ref(),
        stAstNode::Type::memberAccessExpression, memberAccessExpression);
    ASSERT_EQ(subscriptExpression.GetOperandConst().GetType(), stAnSubscriptExpression::Operand::Type::callExpression);
    ASSERT_TRUE(subscriptExpression.GetOperandConst().AsCallExpressionConst().HasRef());
    ASSERT_TRUE(subscriptExpression.GetSubscriptFragmentConst().HasRef());
}


TEST(stParser, SubscriptExpression_OperandCallExpression_ParentSettingStatement) {
    const std::wstring inputString =
        L"FunctionA()[0] = VariableA;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnSettingStatement& settingStatement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref();
    const stAnSubscriptExpression& subscriptExpression =
        settingStatement.GetOperandConst().AsSubscriptExpressionConst().Ref();
    
    stTstVerifyAstNode(subscriptExpression, stAstNode::Type::subscriptExpression, stLocation(0u, 14u, 0u, 6u, 0u, 0u));
    stTstVerifyObject(subscriptExpression.GetParentConst().GetType(),
        subscriptExpression.GetParentConst().AsSettingStatementConst().Ref(), stAstNode::Type::settingStatement,
        settingStatement);
    ASSERT_EQ(subscriptExpression.GetOperandConst().GetType(), stAnSubscriptExpression::Operand::Type::callExpression);
    ASSERT_TRUE(subscriptExpression.GetOperandConst().AsCallExpressionConst().HasRef());
    ASSERT_TRUE(subscriptExpression.GetSubscriptFragmentConst().HasRef());
}


TEST(stParser, SubscriptExpression_OperandCallExpression_ParentSubscriptExpression) {
    const std::wstring inputString =
        L"FunctionA()[0][0] = VariableA;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnSubscriptExpression& subscriptExpressionParent = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetOperandConst().AsSubscriptExpressionConst().Ref();
    const stAnSubscriptExpression& subscriptExpression =
        subscriptExpressionParent.GetOperandConst().AsSubscriptExpressionConst().Ref();
    
    stTstVerifyAstNode(subscriptExpression, stAstNode::Type::subscriptExpression, stLocation(0u, 14u, 0u, 6u, 0u, 0u));
    stTstVerifyObject(subscriptExpression.GetParentConst().GetType(),
        subscriptExpression.GetParentConst().AsSubscriptExpressionConst().Ref(), stAstNode::Type::subscriptExpression,
        subscriptExpressionParent);
    ASSERT_EQ(subscriptExpression.GetOperandConst().GetType(), stAnSubscriptExpression::Operand::Type::callExpression);
    ASSERT_TRUE(subscriptExpression.GetOperandConst().AsCallExpressionConst().HasRef());
    ASSERT_TRUE(subscriptExpression.GetSubscriptFragmentConst().HasRef());
}


TEST(stParser, SubscriptExpression_OperandIdentifier) {
    const std::wstring inputString =
        L"VariableA = VariableB[0];";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    const stAnSubscriptExpression& subscriptExpression = expression.GetValueConst().AsSubscriptExpressionConst().Ref();
    
    stTstVerifyAstNode(subscriptExpression, stAstNode::Type::subscriptExpression,
        stLocation(12u, 12u, 4u, 4u, 0u, 12u));
    stTstVerifyObject(subscriptExpression.GetParentConst().GetType(),
        subscriptExpression.GetParentConst().AsExpressionConst().Ref(), stAstNode::Type::expression, expression);
    ASSERT_EQ(subscriptExpression.GetOperandConst().GetType(), stAnSubscriptExpression::Operand::Type::identifier);
    stTstVerifyToken(subscriptExpression.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(12u, 9u, 4u, 1u, 0u, 12u));
    ASSERT_TRUE(subscriptExpression.GetSubscriptFragmentConst().HasRef());
}


TEST(stParser, SubscriptExpression_OperandMemberAccessExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB.FieldA[0];";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    const stAnSubscriptExpression& subscriptExpression = expression.GetValueConst().AsSubscriptExpressionConst().Ref();
    
    stTstVerifyAstNode(subscriptExpression, stAstNode::Type::subscriptExpression,
        stLocation(12u, 19u, 4u, 6u, 0u, 12u));
    stTstVerifyObject(subscriptExpression.GetParentConst().GetType(),
        subscriptExpression.GetParentConst().AsExpressionConst().Ref(), stAstNode::Type::expression, expression);
    ASSERT_EQ(subscriptExpression.GetOperandConst().GetType(),
        stAnSubscriptExpression::Operand::Type::memberAccessExpression);
    ASSERT_TRUE(subscriptExpression.GetOperandConst().AsMemberAccessExpressionConst().HasRef());
    ASSERT_TRUE(subscriptExpression.GetSubscriptFragmentConst().HasRef());
}


TEST(stParser, SubscriptExpression_OperandSubscriptExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB[0][0];";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    const stAnSubscriptExpression& subscriptExpression = expression.GetValueConst().AsSubscriptExpressionConst().Ref();
    
    stTstVerifyAstNode(subscriptExpression, stAstNode::Type::subscriptExpression,
        stLocation(12u, 15u, 4u, 7u, 0u, 12u));
    stTstVerifyObject(subscriptExpression.GetParentConst().GetType(),
        subscriptExpression.GetParentConst().AsExpressionConst().Ref(), stAstNode::Type::expression, expression);
    ASSERT_EQ(subscriptExpression.GetOperandConst().GetType(),
        stAnSubscriptExpression::Operand::Type::subscriptExpression);
    ASSERT_TRUE(subscriptExpression.GetOperandConst().AsSubscriptExpressionConst().HasRef());
    ASSERT_TRUE(subscriptExpression.GetSubscriptFragmentConst().HasRef());
}


TEST(stParser, SubscriptExpression_OnlyRecursion) {
    const std::wstring inputString =
        L"VariableA.MethodA(VariableB.FieldA[0]);";
    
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
    const stAnSubscriptExpression& subscriptExpression = expression.GetValueConst().AsSubscriptExpressionConst().Ref();
    
    stTstVerifyAstNode(subscriptExpression, stAstNode::Type::subscriptExpression,
        stLocation(18u, 19u, 4u, 6u, 0u, 18u));
    stTstVerifyObject(subscriptExpression.GetParentConst().GetType(),
        subscriptExpression.GetParentConst().AsExpressionConst().Ref(), stAstNode::Type::expression, expression);
    ASSERT_EQ(subscriptExpression.GetOperandConst().GetType(),
        stAnSubscriptExpression::Operand::Type::memberAccessExpression);
    ASSERT_TRUE(subscriptExpression.GetOperandConst().AsMemberAccessExpressionConst().HasRef());
    ASSERT_TRUE(subscriptExpression.GetSubscriptFragmentConst().HasRef());
}
