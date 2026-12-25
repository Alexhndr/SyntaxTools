#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/call_expression.h"
#include "../../../src/core/ast_node/ast_nodes/member_access_expression.h"
#include "../../../src/core/ast_node/ast_nodes/setting_statement.h"
#include "../../../src/core/ast_node/ast_nodes/subscript_expression.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, SettingStatement_OperandCallExpression) {
    const std::wstring inputString =
        L"FunctionA() = 2;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnSettingStatement& settingStatement = blockElement.GetValueConst().AsSettingStatementConst().Ref();
    
    stTstVerifyAstNode(settingStatement, stAstNode::Type::settingStatement, stLocation(0u, 16u, 0u, 8u, 0u, 0u));
    stTstVerifyObject(settingStatement.GetParentConst().Ref(), blockElement);
    ASSERT_EQ(settingStatement.GetOperandConst().GetType(), stAnSettingStatement::Operand::Type::callExpression);
    ASSERT_TRUE(settingStatement.GetOperandConst().AsCallExpressionConst().HasRef());
    stTstVerifyToken(settingStatement.GetTkEqualsConst(), stTokenType::equals, stLocation(12u, 1u, 4u, 1u, 0u, 12u));
    ASSERT_TRUE(settingStatement.GetExpressionConst().HasRef());
    stTstVerifyToken(settingStatement.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(15u, 1u, 7u, 1u, 0u, 15u));
}


TEST(stParser, SettingStatement_OperandIdentifier) {
    const std::wstring inputString =
        L"VariableA = 2;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnSettingStatement& settingStatement = blockElement.GetValueConst().AsSettingStatementConst().Ref();
    
    stTstVerifyAstNode(settingStatement, stAstNode::Type::settingStatement, stLocation(0u, 14u, 0u, 6u, 0u, 0u));
    stTstVerifyObject(settingStatement.GetParentConst().Ref(), blockElement);
    ASSERT_EQ(settingStatement.GetOperandConst().GetType(), stAnSettingStatement::Operand::Type::identifier);
    stTstVerifyToken(settingStatement.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(0u, 9u, 0u, 1u, 0u, 0u));
    stTstVerifyToken(settingStatement.GetTkEqualsConst(), stTokenType::equals, stLocation(10u, 1u, 2u, 1u, 0u, 10u));
    ASSERT_TRUE(settingStatement.GetExpressionConst().HasRef());
    stTstVerifyToken(settingStatement.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(13u, 1u, 5u, 1u, 0u, 13u));
}


TEST(stParser, SettingStatement_OperandMemberAccessExpression) {
    const std::wstring inputString =
        L"VariableA.FieldA = 2;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnSettingStatement& settingStatement = blockElement.GetValueConst().AsSettingStatementConst().Ref();
    
    stTstVerifyAstNode(settingStatement, stAstNode::Type::settingStatement, stLocation(0u, 21u, 0u, 8u, 0u, 0u));
    stTstVerifyObject(settingStatement.GetParentConst().Ref(), blockElement);
    ASSERT_EQ(settingStatement.GetOperandConst().GetType(),
        stAnSettingStatement::Operand::Type::memberAccessExpression);
    ASSERT_TRUE(settingStatement.GetOperandConst().AsMemberAccessExpressionConst().HasRef());
    stTstVerifyToken(settingStatement.GetTkEqualsConst(), stTokenType::equals, stLocation(17u, 1u, 4u, 1u, 0u, 17u));
    ASSERT_TRUE(settingStatement.GetExpressionConst().HasRef());
    stTstVerifyToken(settingStatement.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(20u, 1u, 7u, 1u, 0u, 20u));
}


TEST(stParser, SettingStatement_OperandSubscriptExpression) {
    const std::wstring inputString =
        L"VariableA[0] = 2;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnSettingStatement& settingStatement = blockElement.GetValueConst().AsSettingStatementConst().Ref();
    
    stTstVerifyAstNode(settingStatement, stAstNode::Type::settingStatement, stLocation(0u, 17u, 0u, 9u, 0u, 0u));
    stTstVerifyObject(settingStatement.GetParentConst().Ref(), blockElement);
    ASSERT_EQ(settingStatement.GetOperandConst().GetType(), stAnSettingStatement::Operand::Type::subscriptExpression);
    ASSERT_TRUE(settingStatement.GetOperandConst().AsSubscriptExpressionConst().HasRef());
    stTstVerifyToken(settingStatement.GetTkEqualsConst(), stTokenType::equals, stLocation(13u, 1u, 5u, 1u, 0u, 13u));
    ASSERT_TRUE(settingStatement.GetExpressionConst().HasRef());
    stTstVerifyToken(settingStatement.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(16u, 1u, 8u, 1u, 0u, 16u));
}
