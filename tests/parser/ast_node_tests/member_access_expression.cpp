#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/add_handler_statement.h"
#include "../../../src/core/ast_node/ast_nodes/argument_list_fragment.h"
#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/call_expression.h"
#include "../../../src/core/ast_node/ast_nodes/call_statement.h"
#include "../../../src/core/ast_node/ast_nodes/expression.h"
#include "../../../src/core/ast_node/ast_nodes/member_access_expression.h"
#include "../../../src/core/ast_node/ast_nodes/remove_handler_statement.h"
#include "../../../src/core/ast_node/ast_nodes/setting_statement.h"
#include "../../../src/core/ast_node/ast_nodes/subscript_expression.h"
#include "../../../src/core/ast_node/ast_nodes/subscript_fragment.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, MemberAccessExpression_OperandCallExpression_ParentAddHandlerStatementA) {
    const std::wstring inputString =
        L"AddHandler FunctionA().EventA, VariableA.HandlerA;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnAddHandlerStatement& addHandlerStatement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsAddHandlerStatementConst().Ref();
    const stAnMemberAccessExpression& memberAccessExpression = addHandlerStatement.GetEventConst().Ref();
    
    stTstVerifyAstNode(memberAccessExpression, stAstNode::Type::memberAccessExpression,
        stLocation(11u, 18u, 2u, 5u, 0u, 11u));
    stTstVerifyObject(memberAccessExpression.GetParentConst().GetType(),
        memberAccessExpression.GetParentConst().AsAddHandlerStatementConst().Ref(),
        stAstNode::Type::addHandlerStatement, addHandlerStatement);
    ASSERT_EQ(memberAccessExpression.GetOperandConst().GetType(),
        stAnMemberAccessExpression::Operand::Type::callExpression);
    ASSERT_TRUE(memberAccessExpression.GetOperandConst().AsCallExpressionConst().HasRef());
    stTstVerifyToken(memberAccessExpression.GetTkFullStopConst(), stTokenType::fullStop,
        stLocation(22u, 1u, 5u, 1u, 0u, 22u));
    stTstVerifyToken(memberAccessExpression.GetTkIdentifierConst(), stTokenType::identifier,
        stLocation(23u, 6u, 6u, 1u, 0u, 23u));
}


TEST(stParser, MemberAccessExpression_OperandCallExpression_ParentAddHandlerStatementB) {
    const std::wstring inputString =
        L"AddHandler VariableA.HandlerA, FunctionA().EventA;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnAddHandlerStatement& addHandlerStatement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsAddHandlerStatementConst().Ref();
    const stAnMemberAccessExpression& memberAccessExpression =
        addHandlerStatement.GetHandlerConst().AsMemberAccessExpressionConst().Ref();
    
    stTstVerifyAstNode(memberAccessExpression, stAstNode::Type::memberAccessExpression,
        stLocation(31u, 18u, 7u, 5u, 0u, 31u));
    stTstVerifyObject(memberAccessExpression.GetParentConst().GetType(),
        memberAccessExpression.GetParentConst().AsAddHandlerStatementConst().Ref(),
        stAstNode::Type::addHandlerStatement, addHandlerStatement);
    ASSERT_EQ(memberAccessExpression.GetOperandConst().GetType(),
        stAnMemberAccessExpression::Operand::Type::callExpression);
    ASSERT_TRUE(memberAccessExpression.GetOperandConst().AsCallExpressionConst().HasRef());
    stTstVerifyToken(memberAccessExpression.GetTkFullStopConst(), stTokenType::fullStop,
        stLocation(42u, 1u, 10u, 1u, 0u, 42u));
    stTstVerifyToken(memberAccessExpression.GetTkIdentifierConst(), stTokenType::identifier,
        stLocation(43u, 6u, 11u, 1u, 0u, 43u));
}


TEST(stParser, MemberAccessExpression_OperandCallExpression_ParentCallExpression) {
    const std::wstring inputString =
        L"FunctionA().MethodA();";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnCallExpression& callExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsCallStatementConst().Ref()
        .GetCallExpressionConst().Ref();
    const stAnMemberAccessExpression& memberAccessExpression =
        callExpression.GetOperandConst().AsMemberAccessExpressionConst().Ref();
    
    stTstVerifyAstNode(memberAccessExpression, stAstNode::Type::memberAccessExpression,
        stLocation(0u, 19u, 0u, 5u, 0u, 0u));
    stTstVerifyObject(memberAccessExpression.GetParentConst().GetType(),
        memberAccessExpression.GetParentConst().AsCallExpressionConst().Ref(), stAstNode::Type::callExpression,
        callExpression);
    ASSERT_EQ(memberAccessExpression.GetOperandConst().GetType(),
        stAnMemberAccessExpression::Operand::Type::callExpression);
    ASSERT_TRUE(memberAccessExpression.GetOperandConst().AsCallExpressionConst().HasRef());
    stTstVerifyToken(memberAccessExpression.GetTkFullStopConst(), stTokenType::fullStop,
        stLocation(11u, 1u, 3u, 1u, 0u, 11u));
    stTstVerifyToken(memberAccessExpression.GetTkIdentifierConst(), stTokenType::identifier,
        stLocation(12u, 7u, 4u, 1u, 0u, 12u));
}


TEST(stParser, MemberAccessExpression_OperandCallExpression_ParentExpression) {
    const std::wstring inputString =
        L"VariableA = FunctionA().FieldA;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    const stAnMemberAccessExpression& memberAccessExpression =
        expression.GetValueConst().AsMemberAccessExpressionConst().Ref();
    
    stTstVerifyAstNode(memberAccessExpression, stAstNode::Type::memberAccessExpression,
        stLocation(12u, 18u, 4u, 5u, 0u, 12u));
    stTstVerifyObject(memberAccessExpression.GetParentConst().GetType(),
        memberAccessExpression.GetParentConst().AsExpressionConst().Ref(), stAstNode::Type::expression, expression);
    ASSERT_EQ(memberAccessExpression.GetOperandConst().GetType(),
        stAnMemberAccessExpression::Operand::Type::callExpression);
    ASSERT_TRUE(memberAccessExpression.GetOperandConst().AsCallExpressionConst().HasRef());
    stTstVerifyToken(memberAccessExpression.GetTkFullStopConst(), stTokenType::fullStop,
        stLocation(23u, 1u, 7u, 1u, 0u, 23u));
    stTstVerifyToken(memberAccessExpression.GetTkIdentifierConst(), stTokenType::identifier,
        stLocation(24u, 6u, 8u, 1u, 0u, 24u));
}


TEST(stParser, MemberAccessExpression_OperandCallExpression_ParentMemberAccessExpression) {
    const std::wstring inputString =
        L"FunctionA().FieldA.FieldB = 2;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnMemberAccessExpression& memberAccessExpressionParent = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetOperandConst().AsMemberAccessExpressionConst().Ref();
    const stAnMemberAccessExpression& memberAccessExpression =
        memberAccessExpressionParent.GetOperandConst().AsMemberAccessExpressionConst().Ref();
    
    stTstVerifyAstNode(memberAccessExpression, stAstNode::Type::memberAccessExpression,
        stLocation(0u, 18u, 0u, 5u, 0u, 0u));
    stTstVerifyObject(memberAccessExpression.GetParentConst().GetType(),
        memberAccessExpression.GetParentConst().AsMemberAccessExpressionConst().Ref(),
        stAstNode::Type::memberAccessExpression, memberAccessExpressionParent);
    ASSERT_EQ(memberAccessExpression.GetOperandConst().GetType(),
        stAnMemberAccessExpression::Operand::Type::callExpression);
    ASSERT_TRUE(memberAccessExpression.GetOperandConst().AsCallExpressionConst().HasRef());
    stTstVerifyToken(memberAccessExpression.GetTkFullStopConst(), stTokenType::fullStop,
        stLocation(11u, 1u, 3u, 1u, 0u, 11u));
    stTstVerifyToken(memberAccessExpression.GetTkIdentifierConst(), stTokenType::identifier,
        stLocation(12u, 6u, 4u, 1u, 0u, 12u));
}


TEST(stParser, MemberAccessExpression_OperandCallExpression_ParentRemoveHandlerStatementA) {
    const std::wstring inputString =
        L"RemoveHandler FunctionA().EventA, VariableA.HandlerA;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnRemoveHandlerStatement& removeHandlerStatement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsRemoveHandlerStatementConst().Ref();
    const stAnMemberAccessExpression& memberAccessExpression = removeHandlerStatement.GetEventConst().Ref();
    
    stTstVerifyAstNode(memberAccessExpression, stAstNode::Type::memberAccessExpression,
        stLocation(14u, 18u, 2u, 5u, 0u, 14u));
    stTstVerifyObject(memberAccessExpression.GetParentConst().GetType(),
        memberAccessExpression.GetParentConst().AsRemoveHandlerStatementConst().Ref(),
        stAstNode::Type::removeHandlerStatement, removeHandlerStatement);
    ASSERT_EQ(memberAccessExpression.GetOperandConst().GetType(),
        stAnMemberAccessExpression::Operand::Type::callExpression);
    ASSERT_TRUE(memberAccessExpression.GetOperandConst().AsCallExpressionConst().HasRef());
    stTstVerifyToken(memberAccessExpression.GetTkFullStopConst(), stTokenType::fullStop,
        stLocation(25u, 1u, 5u, 1u, 0u, 25u));
    stTstVerifyToken(memberAccessExpression.GetTkIdentifierConst(), stTokenType::identifier,
        stLocation(26u, 6u, 6u, 1u, 0u, 26u));
}


TEST(stParser, MemberAccessExpression_OperandCallExpression_ParentRemoveHandlerStatementB) {
    const std::wstring inputString =
        L"RemoveHandler VariableA.HandlerA, FunctionA().EventA;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnRemoveHandlerStatement& removeHandlerStatement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsRemoveHandlerStatementConst().Ref();
    const stAnMemberAccessExpression& memberAccessExpression =
        removeHandlerStatement.GetHandlerConst().AsMemberAccessExpressionConst().Ref();
    
    stTstVerifyAstNode(memberAccessExpression, stAstNode::Type::memberAccessExpression,
        stLocation(34u, 18u, 7u, 5u, 0u, 34u));
    stTstVerifyObject(memberAccessExpression.GetParentConst().GetType(),
        memberAccessExpression.GetParentConst().AsRemoveHandlerStatementConst().Ref(),
        stAstNode::Type::removeHandlerStatement, removeHandlerStatement);
    ASSERT_EQ(memberAccessExpression.GetOperandConst().GetType(),
        stAnMemberAccessExpression::Operand::Type::callExpression);
    ASSERT_TRUE(memberAccessExpression.GetOperandConst().AsCallExpressionConst().HasRef());
    stTstVerifyToken(memberAccessExpression.GetTkFullStopConst(), stTokenType::fullStop,
        stLocation(45u, 1u, 10u, 1u, 0u, 45u));
    stTstVerifyToken(memberAccessExpression.GetTkIdentifierConst(), stTokenType::identifier,
        stLocation(46u, 6u, 11u, 1u, 0u, 46u));
}


TEST(stParser, MemberAccessExpression_OperandCallExpression_ParentSettingStatement) {
    const std::wstring inputString =
        L"FunctionA().FieldA = 2;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnSettingStatement& settingStatement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref();
    const stAnMemberAccessExpression& memberAccessExpression =
        settingStatement.GetOperandConst().AsMemberAccessExpressionConst().Ref();
    
    stTstVerifyAstNode(memberAccessExpression, stAstNode::Type::memberAccessExpression,
        stLocation(0u, 18u, 0u, 5u, 0u, 0u));
    stTstVerifyObject(memberAccessExpression.GetParentConst().GetType(),
        memberAccessExpression.GetParentConst().AsSettingStatementConst().Ref(), stAstNode::Type::settingStatement,
        settingStatement);
    ASSERT_EQ(memberAccessExpression.GetOperandConst().GetType(),
        stAnMemberAccessExpression::Operand::Type::callExpression);
    ASSERT_TRUE(memberAccessExpression.GetOperandConst().AsCallExpressionConst().HasRef());
    stTstVerifyToken(memberAccessExpression.GetTkFullStopConst(), stTokenType::fullStop,
        stLocation(11u, 1u, 3u, 1u, 0u, 11u));
    stTstVerifyToken(memberAccessExpression.GetTkIdentifierConst(), stTokenType::identifier,
        stLocation(12u, 6u, 4u, 1u, 0u, 12u));
}


TEST(stParser, MemberAccessExpression_OperandCallExpression_ParentSubscriptExpression) {
    const std::wstring inputString =
        L"FunctionA().FieldA[0] = 2;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnSubscriptExpression& subscriptExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetOperandConst().AsSubscriptExpressionConst().Ref();
    const stAnMemberAccessExpression& memberAccessExpression =
        subscriptExpression.GetOperandConst().AsMemberAccessExpressionConst().Ref();
    
    stTstVerifyAstNode(memberAccessExpression, stAstNode::Type::memberAccessExpression,
        stLocation(0u, 18u, 0u, 5u, 0u, 0u));
    stTstVerifyObject(memberAccessExpression.GetParentConst().GetType(),
        memberAccessExpression.GetParentConst().AsSubscriptExpressionConst().Ref(),
        stAstNode::Type::subscriptExpression, subscriptExpression);
    ASSERT_EQ(memberAccessExpression.GetOperandConst().GetType(),
        stAnMemberAccessExpression::Operand::Type::callExpression);
    ASSERT_TRUE(memberAccessExpression.GetOperandConst().AsCallExpressionConst().HasRef());
    stTstVerifyToken(memberAccessExpression.GetTkFullStopConst(), stTokenType::fullStop,
        stLocation(11u, 1u, 3u, 1u, 0u, 11u));
    stTstVerifyToken(memberAccessExpression.GetTkIdentifierConst(), stTokenType::identifier,
        stLocation(12u, 6u, 4u, 1u, 0u, 12u));
}


TEST(stParser, MemberAccessExpression_OperandIdentifier) {
    const std::wstring inputString =
        L"VariableA.MethodA();";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnCallExpression& callExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsCallStatementConst().Ref()
        .GetCallExpressionConst().Ref();
    const stAnMemberAccessExpression& memberAccessExpression =
        callExpression.GetOperandConst().AsMemberAccessExpressionConst().Ref();
    
    stTstVerifyAstNode(memberAccessExpression, stAstNode::Type::memberAccessExpression,
        stLocation(0u, 17u, 0u, 3u, 0u, 0u));
    stTstVerifyObject(memberAccessExpression.GetParentConst().GetType(),
        memberAccessExpression.GetParentConst().AsCallExpressionConst().Ref(), stAstNode::Type::callExpression,
        callExpression);
    ASSERT_EQ(memberAccessExpression.GetOperandConst().GetType(),
        stAnMemberAccessExpression::Operand::Type::identifier);
    stTstVerifyToken(memberAccessExpression.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(0u, 9u, 0u, 1u, 0u, 0u));
    stTstVerifyToken(memberAccessExpression.GetTkFullStopConst(), stTokenType::fullStop,
        stLocation(9u, 1u, 1u, 1u, 0u, 9u));
    stTstVerifyToken(memberAccessExpression.GetTkIdentifierConst(), stTokenType::identifier,
        stLocation(10u, 7u, 2u, 1u, 0u, 10u));
}


TEST(stParser, MemberAccessExpression_OperandMemberAccessExpression) {
    const std::wstring inputString =
        L"VariableA.FieldA.MethodA();";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnCallExpression& callExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsCallStatementConst().Ref()
        .GetCallExpressionConst().Ref();
    const stAnMemberAccessExpression& memberAccessExpression =
        callExpression.GetOperandConst().AsMemberAccessExpressionConst().Ref();
    
    stTstVerifyAstNode(memberAccessExpression, stAstNode::Type::memberAccessExpression,
        stLocation(0u, 24u, 0u, 5u, 0u, 0u));
    stTstVerifyObject(memberAccessExpression.GetParentConst().GetType(),
        memberAccessExpression.GetParentConst().AsCallExpressionConst().Ref(), stAstNode::Type::callExpression,
        callExpression);
    ASSERT_EQ(memberAccessExpression.GetOperandConst().GetType(),
        stAnMemberAccessExpression::Operand::Type::memberAccessExpression);
    ASSERT_TRUE(memberAccessExpression.GetOperandConst().AsMemberAccessExpressionConst().HasRef());
    stTstVerifyToken(memberAccessExpression.GetTkFullStopConst(), stTokenType::fullStop,
        stLocation(16u, 1u, 3u, 1u, 0u, 16u));
    stTstVerifyToken(memberAccessExpression.GetTkIdentifierConst(), stTokenType::identifier,
        stLocation(17u, 7u, 4u, 1u, 0u, 17u));
}


TEST(stParser, MemberAccessExpression_OperandSubscriptExpression) {
    const std::wstring inputString =
        L"VariableA[0].MethodA();";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnCallExpression& callExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsCallStatementConst().Ref()
        .GetCallExpressionConst().Ref();
    const stAnMemberAccessExpression& memberAccessExpression =
        callExpression.GetOperandConst().AsMemberAccessExpressionConst().Ref();
    
    stTstVerifyAstNode(memberAccessExpression, stAstNode::Type::memberAccessExpression,
        stLocation(0u, 20u, 0u, 6u, 0u, 0u));
    stTstVerifyObject(memberAccessExpression.GetParentConst().GetType(),
        memberAccessExpression.GetParentConst().AsCallExpressionConst().Ref(), stAstNode::Type::callExpression,
        callExpression);
    ASSERT_EQ(memberAccessExpression.GetOperandConst().GetType(),
        stAnMemberAccessExpression::Operand::Type::subscriptExpression);
    ASSERT_TRUE(memberAccessExpression.GetOperandConst().AsSubscriptExpressionConst().HasRef());
    stTstVerifyToken(memberAccessExpression.GetTkFullStopConst(), stTokenType::fullStop,
        stLocation(12u, 1u, 4u, 1u, 0u, 12u));
    stTstVerifyToken(memberAccessExpression.GetTkIdentifierConst(), stTokenType::identifier,
        stLocation(13u, 7u, 5u, 1u, 0u, 13u));
}


TEST(stParser, MemberAccessExpression_OnlyRecursion) {
    const std::wstring inputString =
        L"VariableA.MethodA(VariableB.FieldA);";
    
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
    const stAnMemberAccessExpression& memberAccessExpression =
        expression.GetValueConst().AsMemberAccessExpressionConst().Ref();
    
    stTstVerifyAstNode(memberAccessExpression, stAstNode::Type::memberAccessExpression,
        stLocation(18u, 16u, 4u, 3u, 0u, 18u));
    stTstVerifyObject(memberAccessExpression.GetParentConst().GetType(),
        memberAccessExpression.GetParentConst().AsExpressionConst().Ref(), stAstNode::Type::expression, expression);
    ASSERT_EQ(memberAccessExpression.GetOperandConst().GetType(),
        stAnMemberAccessExpression::Operand::Type::identifier);
    ASSERT_TRUE(memberAccessExpression.GetOperandConst().AsIdentifierConst().HasRef());
    stTstVerifyToken(memberAccessExpression.GetTkFullStopConst(), stTokenType::fullStop,
        stLocation(27u, 1u, 5u, 1u, 0u, 27u));
    stTstVerifyToken(memberAccessExpression.GetTkIdentifierConst(), stTokenType::identifier,
        stLocation(28u, 6u, 6u, 1u, 0u, 28u));
}
