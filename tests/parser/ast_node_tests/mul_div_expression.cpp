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
#include "../../../src/core/ast_node/ast_nodes/negation_expression.h"
#include "../../../src/core/ast_node/ast_nodes/setting_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, MulDivExpression_OperationMultiplication) {
    const std::wstring inputString =
        L"VariableA = VariableB * VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnMulDivExpression& mulDivExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsMulDivExpressionConst().Ref();
    
    ASSERT_EQ(mulDivExpression.GetOperationConst().GetType(), stAnMulDivExpression::Operation::Type::multiplication);
    stTstVerifyToken(mulDivExpression.GetOperationConst().AsMultiplicationConst().Ref(), stTokenType::asterisk,
        stLocation(22u, 1u, 6u, 1u, 0u, 22u));
}


TEST(stParser, MulDivExpression_OperationDivision) {
    const std::wstring inputString =
        L"VariableA = VariableB / VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnMulDivExpression& mulDivExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsMulDivExpressionConst().Ref();
    
    ASSERT_EQ(mulDivExpression.GetOperationConst().GetType(), stAnMulDivExpression::Operation::Type::division);
    stTstVerifyToken(mulDivExpression.GetOperationConst().AsDivisionConst().Ref(), stTokenType::solidus,
        stLocation(22u, 1u, 6u, 1u, 0u, 22u));
}


TEST(stParser, MulDivExpression_OperationModuloDivision) {
    const std::wstring inputString =
        L"VariableA = VariableB % VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnMulDivExpression& mulDivExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsMulDivExpressionConst().Ref();
    
    ASSERT_EQ(mulDivExpression.GetOperationConst().GetType(), stAnMulDivExpression::Operation::Type::moduloDivision);
    stTstVerifyToken(mulDivExpression.GetOperationConst().AsModuloDivisionConst().Ref(), stTokenType::percent,
        stLocation(22u, 1u, 6u, 1u, 0u, 22u));
}


TEST(stParser, MulDivExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB * VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    const stAnMulDivExpression& mulDivExpression = expression.GetValueConst().AsMulDivExpressionConst().Ref();
    
    stTstVerifyAstNode(mulDivExpression, stAstNode::Type::mulDivExpression, stLocation(12u, 21u, 4u, 5u, 0u, 12u));
    stTstVerifyObject(mulDivExpression.GetParentConst().Ref(), expression);
    ASSERT_TRUE(mulDivExpression.GetLeftExpressionConst().HasRef());
    ASSERT_EQ(mulDivExpression.GetOperationConst().GetType(), stAnMulDivExpression::Operation::Type::multiplication);
    stTstVerifyToken(mulDivExpression.GetOperationConst().AsMultiplicationConst().Ref(), stTokenType::asterisk,
        stLocation(22u, 1u, 6u, 1u, 0u, 22u));
    ASSERT_TRUE(mulDivExpression.GetRightExpressionConst().HasRef());
}


TEST(stParser, MulDivExpression_OnlyLeftRecursion) {
    const std::wstring inputString =
        L"VariableA = VariableB * VariableC * VariableD;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnMulDivExpression& mulDivExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsMulDivExpressionConst().Ref();
    
    ASSERT_TRUE(mulDivExpression.GetLeftExpressionConst().Ref()
        .GetValueConst().AsIdentifierConst().HasRef());
    ASSERT_TRUE(mulDivExpression.GetRightExpressionConst().Ref()
        .GetValueConst().AsMulDivExpressionConst().HasRef());
}


TEST(stParser, MulDivExpression_OnlyTryingToCaptureDisjunctionExpressions) {
    const std::wstring inputString =
        L"VariableA = VariableB\n"
        "    Or VariableC * VariableD\n"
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
        .GetValueConst().AsMulDivExpressionConst().HasRef());
}


TEST(stParser, MulDivExpression_OnlyTryingToCaptureConjunctionExpressions) {
    const std::wstring inputString =
        L"VariableA = VariableB\n"
        "    And VariableC * VariableD\n"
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
        .GetValueConst().AsMulDivExpressionConst().HasRef());
}


TEST(stParser, MulDivExpression_OnlyTryingToCaptureNegationExpressions) {
    const std::wstring inputString =
        L"VariableA = Not VariableB * Not VariableC;";
    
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
        .GetValueConst().AsMulDivExpressionConst().Ref()
        .GetRightExpressionConst().Ref()
        .GetValueConst().AsNegationExpressionConst().HasRef());
}


TEST(stParser, MulDivExpression_OnlyTryingToCaptureComparisonExpressions) {
    const std::wstring inputString =
        L"VariableA = VariableB < VariableC * VariableD < VariableE;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    ASSERT_TRUE(ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().Ref()
        .GetRightExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().Ref()
        .GetLeftExpressionConst().Ref()
        .GetValueConst().AsMulDivExpressionConst().HasRef());
}


TEST(stParser, MulDivExpression_OnlyTryingToCaptureAddSubExpressions) {
    const std::wstring inputString =
        L"VariableA = VariableB + VariableC * VariableD + VariableE;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    ASSERT_TRUE(ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsAddSubExpressionConst().Ref()
        .GetRightExpressionConst().Ref()
        .GetValueConst().AsAddSubExpressionConst().Ref()
        .GetLeftExpressionConst().Ref()
        .GetValueConst().AsMulDivExpressionConst().HasRef());
}


TEST(stParser, MulDivExpression_OnlyCapturingUnaryExpressions) {
    const std::wstring inputString =
        L"VariableA = +VariableB * +VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnMulDivExpression& mulDivExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsMulDivExpressionConst().Ref();
    
    ASSERT_TRUE(mulDivExpression.GetLeftExpressionConst().Ref()
        .GetValueConst().AsUnaryExpressionConst().HasRef());
    ASSERT_TRUE(mulDivExpression.GetRightExpressionConst().Ref()
        .GetValueConst().AsUnaryExpressionConst().HasRef());
}
