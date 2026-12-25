#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/comparison_expression.h"
#include "../../../src/core/ast_node/ast_nodes/conjunction_expression.h"
#include "../../../src/core/ast_node/ast_nodes/disjunction_expression.h"
#include "../../../src/core/ast_node/ast_nodes/expression.h"
#include "../../../src/core/ast_node/ast_nodes/negation_expression.h"
#include "../../../src/core/ast_node/ast_nodes/setting_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, ComparisonExpression_OperationEquals) {
    const std::wstring inputString =
        L"VariableA = VariableB = VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnComparisonExpression& comparisonExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().Ref();
    
    ASSERT_EQ(comparisonExpression.GetOperationConst().GetType(), stAnComparisonExpression::Operation::Type::equals);
    stTstVerifyToken(comparisonExpression.GetOperationConst().AsEqualsConst().Ref(), stTokenType::equals,
        stLocation(22u, 1u, 6u, 1u, 0u, 22u));
}


TEST(stParser, ComparisonExpression_OperationNotEquals) {
    const std::wstring inputString =
        L"VariableA = VariableB <> VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnComparisonExpression& comparisonExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().Ref();
    
    ASSERT_EQ(comparisonExpression.GetOperationConst().GetType(), stAnComparisonExpression::Operation::Type::notEquals);
    stTstVerifyToken(comparisonExpression.GetOperationConst().AsNotEqualsConst().Ref(), stTokenType::notEquals,
        stLocation(22u, 2u, 6u, 1u, 0u, 22u));
}


TEST(stParser, ComparisonExpression_OperationLess) {
    const std::wstring inputString =
        L"VariableA = VariableB < VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnComparisonExpression& comparisonExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().Ref();
    
    ASSERT_EQ(comparisonExpression.GetOperationConst().GetType(), stAnComparisonExpression::Operation::Type::less);
    stTstVerifyToken(comparisonExpression.GetOperationConst().AsLessConst().Ref(), stTokenType::less,
        stLocation(22u, 1u, 6u, 1u, 0u, 22u));
}


TEST(stParser, ComparisonExpression_OperationLessOrEquals) {
    const std::wstring inputString =
        L"VariableA = VariableB <= VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnComparisonExpression& comparisonExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().Ref();
    
    ASSERT_EQ(comparisonExpression.GetOperationConst().GetType(),
        stAnComparisonExpression::Operation::Type::lessOrEquals);
    stTstVerifyToken(comparisonExpression.GetOperationConst().AsLessOrEqualsConst().Ref(), stTokenType::lessOrEquals,
        stLocation(22u, 2u, 6u, 1u, 0u, 22u));
}


TEST(stParser, ComparisonExpression_OperationGreater) {
    const std::wstring inputString =
        L"VariableA = VariableB > VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnComparisonExpression& comparisonExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().Ref();
    
    ASSERT_EQ(comparisonExpression.GetOperationConst().GetType(), stAnComparisonExpression::Operation::Type::greater);
    stTstVerifyToken(comparisonExpression.GetOperationConst().AsGreaterConst().Ref(), stTokenType::greater,
        stLocation(22u, 1u, 6u, 1u, 0u, 22u));
}


TEST(stParser, ComparisonExpression_OperationGreaterOrEquals) {
    const std::wstring inputString =
        L"VariableA = VariableB >= VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnComparisonExpression& comparisonExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().Ref();
    
    ASSERT_EQ(comparisonExpression.GetOperationConst().GetType(),
        stAnComparisonExpression::Operation::Type::greaterOrEquals);
    stTstVerifyToken(comparisonExpression.GetOperationConst().AsGreaterOrEqualsConst().Ref(),
        stTokenType::greaterOrEquals, stLocation(22u, 2u, 6u, 1u, 0u, 22u));
}


TEST(stParser, ComparisonExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB < VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    const stAnComparisonExpression& comparisonExpression =
        expression.GetValueConst().AsComparisonExpressionConst().Ref();
    
    stTstVerifyAstNode(comparisonExpression, stAstNode::Type::comparisonExpression,
        stLocation(12u, 21u, 4u, 5u, 0u, 12u));
    stTstVerifyObject(comparisonExpression.GetParentConst().Ref(), expression);
    ASSERT_TRUE(comparisonExpression.GetLeftExpressionConst().HasRef());
    ASSERT_EQ(comparisonExpression.GetOperationConst().GetType(), stAnComparisonExpression::Operation::Type::less);
    stTstVerifyToken(comparisonExpression.GetOperationConst().AsLessConst().Ref(), stTokenType::less,
        stLocation(22u, 1u, 6u, 1u, 0u, 22u));
    ASSERT_TRUE(comparisonExpression.GetRightExpressionConst().HasRef());
}


TEST(stParser, ComparisonExpression_OnlyLeftRecursion) {
    const std::wstring inputString =
        L"VariableA = VariableB < VariableC = VariableD;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnComparisonExpression& comparisonExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().Ref();
    
    ASSERT_TRUE(comparisonExpression.GetLeftExpressionConst().Ref()
        .GetValueConst().AsIdentifierConst().HasRef());
    ASSERT_TRUE(comparisonExpression.GetRightExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().HasRef());
}


TEST(stParser, ComparisonExpression_OnlyTryingToCaptureDisjunctionExpressions) {
    const std::wstring inputString =
        L"VariableA = VariableB\n"
        "    Or VariableC < VariableD\n"
        "    Or VariableE;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    ASSERT_TRUE(ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsDisjunctionExpressionConst().Ref()
        .GetRightExpressionConst().Ref()
        .GetValueConst().AsDisjunctionExpressionConst().Ref()
        .GetLeftExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().HasRef());
}


TEST(stParser, ComparisonExpression_OnlyTryingToCaptureConjunctionExpressions) {
    const std::wstring inputString =
        L"VariableA = VariableB\n"
        "    And VariableC < VariableD\n"
        "    And VariableE;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    ASSERT_TRUE(ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsConjunctionExpressionConst().Ref()
        .GetRightExpressionConst().Ref()
        .GetValueConst().AsConjunctionExpressionConst().Ref()
        .GetLeftExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().HasRef());
}


TEST(stParser, ComparisonExpression_OnlyTryingToCaptureNegationExpressions) {
    const std::wstring inputString =
        L"VariableA = Not VariableB < Not VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    ASSERT_TRUE(ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsNegationExpressionConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().Ref()
        .GetRightExpressionConst().Ref()
        .GetValueConst().AsNegationExpressionConst().HasRef());
}


TEST(stParser, ComparisonExpression_OnlyCapturingAddSubExpressions) {
    const std::wstring inputString =
        L"VariableA = VariableB + VariableC < VariableD + VariableE;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnComparisonExpression& comparisonExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().Ref();
    
    ASSERT_TRUE(comparisonExpression.GetLeftExpressionConst().Ref()
        .GetValueConst().AsAddSubExpressionConst().HasRef());
    ASSERT_TRUE(comparisonExpression.GetRightExpressionConst().Ref()
        .GetValueConst().AsAddSubExpressionConst().HasRef());
}


TEST(stParser, ComparisonExpression_OnlyCapturingMulDivExpressions) {
    const std::wstring inputString =
        L"VariableA = VariableB * VariableC < VariableD * VariableE;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnComparisonExpression& comparisonExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().Ref();
    
    ASSERT_TRUE(comparisonExpression.GetLeftExpressionConst().Ref()
        .GetValueConst().AsMulDivExpressionConst().HasRef());
    ASSERT_TRUE(comparisonExpression.GetRightExpressionConst().Ref()
        .GetValueConst().AsMulDivExpressionConst().HasRef());
}


TEST(stParser, ComparisonExpression_OnlyCapturingUnaryExpressions) {
    const std::wstring inputString =
        L"VariableA = +VariableB < +VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnComparisonExpression& comparisonExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().Ref();
    
    ASSERT_TRUE(comparisonExpression.GetLeftExpressionConst().Ref()
        .GetValueConst().AsUnaryExpressionConst().HasRef());
    ASSERT_TRUE(comparisonExpression.GetRightExpressionConst().Ref()
        .GetValueConst().AsUnaryExpressionConst().HasRef());
}
