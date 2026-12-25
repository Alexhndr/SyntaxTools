#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/add_sub_expression.h"
#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/comparison_expression.h"
#include "../../../src/core/ast_node/ast_nodes/conjunction_expression.h"
#include "../../../src/core/ast_node/ast_nodes/disjunction_expression.h"
#include "../../../src/core/ast_node/ast_nodes/expression.h"
#include "../../../src/core/ast_node/ast_nodes/mul_div_expression.h"
#include "../../../src/core/ast_node/ast_nodes/setting_statement.h"
#include "../../../src/core/ast_node/ast_nodes/unary_expression.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, UnaryExpression_OperationUnaryPlus) {
    const std::wstring inputString =
        L"VariableA = +VariableB;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnUnaryExpression& unaryExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsUnaryExpressionConst().Ref();
    
    ASSERT_EQ(unaryExpression.GetOperationConst().GetType(), stAnUnaryExpression::Operation::Type::unaryPlus);
    stTstVerifyToken(unaryExpression.GetOperationConst().AsUnaryPlusConst().Ref(), stTokenType::plus,
        stLocation(12u, 1u, 4u, 1u, 0u, 12u));
}


TEST(stParser, UnaryExpression_OperationUnaryMinus) {
    const std::wstring inputString =
        L"VariableA = -VariableB;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnUnaryExpression& unaryExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsUnaryExpressionConst().Ref();
    
    ASSERT_EQ(unaryExpression.GetOperationConst().GetType(), stAnUnaryExpression::Operation::Type::unaryMinus);
    stTstVerifyToken(unaryExpression.GetOperationConst().AsUnaryMinusConst().Ref(), stTokenType::minus,
        stLocation(12u, 1u, 4u, 1u, 0u, 12u));
}


TEST(stParser, UnaryExpression) {
    const std::wstring inputString =
        L"VariableA = -VariableB;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    const stAnUnaryExpression& unaryExpression = expression.GetValueConst().AsUnaryExpressionConst().Ref();
    
    stTstVerifyAstNode(unaryExpression, stAstNode::Type::unaryExpression, stLocation(12u, 10u, 4u, 2u, 0u, 12u));
    stTstVerifyObject(unaryExpression.GetParentConst().Ref(), expression);
    ASSERT_EQ(unaryExpression.GetOperationConst().GetType(), stAnUnaryExpression::Operation::Type::unaryMinus);
    stTstVerifyToken(unaryExpression.GetOperationConst().AsUnaryMinusConst().Ref(), stTokenType::minus,
        stLocation(12u, 1u, 4u, 1u, 0u, 12u));
    ASSERT_TRUE(unaryExpression.GetExpressionConst().HasRef());
}


TEST(stParser, UnaryExpression_OnlyRecursion) {
    const std::wstring inputString =
        L"VariableA = --VariableB;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    ASSERT_TRUE(ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsUnaryExpressionConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsUnaryExpressionConst().HasRef());
}


TEST(stParser, UnaryExpression_OnlyTryingToCaptureDisjunctionExpression) {
    const std::wstring inputString =
        L"VariableA = +VariableB\n"
        "    Or VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    ASSERT_TRUE(ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsDisjunctionExpressionConst().Ref()
        .GetLeftExpressionConst().Ref()
        .GetValueConst().AsUnaryExpressionConst().HasRef());
}


TEST(stParser, UnaryExpression_OnlyTryingToCaptureConjunctionExpression) {
    const std::wstring inputString =
        L"VariableA = +VariableB\n"
        "    And VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    ASSERT_TRUE(ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsConjunctionExpressionConst().Ref()
        .GetLeftExpressionConst().Ref()
        .GetValueConst().AsUnaryExpressionConst().HasRef());
}


TEST(stParser, UnaryExpression_OnlyCapturingNegationExpression) {
    const std::wstring inputString =
        L"VariableA = +Not VariableB;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    ASSERT_TRUE(ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsUnaryExpressionConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsNegationExpressionConst().HasRef());
}


TEST(stParser, UnaryExpression_OnlyTryingToCaptureComparisonExpression) {
    const std::wstring inputString =
        L"VariableA = +VariableB < VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    ASSERT_TRUE(ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().Ref()
        .GetLeftExpressionConst().Ref()
        .GetValueConst().AsUnaryExpressionConst().HasRef());
}


TEST(stParser, UnaryExpression_OnlyTryingToCaptureAddSubExpression) {
    const std::wstring inputString =
        L"VariableA = +VariableB + VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    ASSERT_TRUE(ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsAddSubExpressionConst().Ref()
        .GetLeftExpressionConst().Ref()
        .GetValueConst().AsUnaryExpressionConst().HasRef());
}


TEST(stParser, UnaryExpression_OnlyTryingToCaptureMulDivExpression) {
    const std::wstring inputString =
        L"VariableA = +VariableB * VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    ASSERT_TRUE(ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsMulDivExpressionConst().Ref()
        .GetLeftExpressionConst().Ref()
        .GetValueConst().AsUnaryExpressionConst().HasRef());
}
