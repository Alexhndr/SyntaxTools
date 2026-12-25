#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/add_sub_expression.h"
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


TEST(stParser, AddSubExpression_OperationAddition) {
    const std::wstring inputString =
        L"VariableA = VariableB + VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnAddSubExpression& addSubExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsAddSubExpressionConst().Ref();
    
    ASSERT_EQ(addSubExpression.GetOperationConst().GetType(), stAnAddSubExpression::Operation::Type::addition);
    stTstVerifyToken(addSubExpression.GetOperationConst().AsAdditionConst().Ref(), stTokenType::plus,
        stLocation(22u, 1u, 6u, 1u, 0u, 22u));
}


TEST(stParser, AddSubExpression_OperationSubtraction) {
    const std::wstring inputString =
        L"VariableA = VariableB - VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnAddSubExpression& addSubExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsAddSubExpressionConst().Ref();
    
    ASSERT_EQ(addSubExpression.GetOperationConst().GetType(), stAnAddSubExpression::Operation::Type::subtraction);
    stTstVerifyToken(addSubExpression.GetOperationConst().AsSubtractionConst().Ref(), stTokenType::minus,
        stLocation(22u, 1u, 6u, 1u, 0u, 22u));
}


TEST(stParser, AddSubExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB + VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    const stAnAddSubExpression& addSubExpression = expression.GetValueConst().AsAddSubExpressionConst().Ref();
    
    stTstVerifyAstNode(addSubExpression, stAstNode::Type::addSubExpression, stLocation(12u, 21u, 4u, 5u, 0u, 12u));
    stTstVerifyObject(addSubExpression.GetParentConst().Ref(), expression);
    ASSERT_TRUE(addSubExpression.GetLeftExpressionConst().HasRef());
    ASSERT_EQ(addSubExpression.GetOperationConst().GetType(), stAnAddSubExpression::Operation::Type::addition);
    stTstVerifyToken(addSubExpression.GetOperationConst().AsAdditionConst().Ref(), stTokenType::plus,
        stLocation(22u, 1u, 6u, 1u, 0u, 22u));
    ASSERT_TRUE(addSubExpression.GetRightExpressionConst().HasRef());
}


TEST(stParser, AddSubExpression_OnlyLeftRecursion) {
    const std::wstring inputString =
        L"VariableA = VariableB + VariableC + VariableD;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnAddSubExpression& addSubExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsAddSubExpressionConst().Ref();
    
    ASSERT_TRUE(addSubExpression.GetLeftExpressionConst().Ref()
        .GetValueConst().AsIdentifierConst().HasRef());
    ASSERT_TRUE(addSubExpression.GetRightExpressionConst().Ref()
        .GetValueConst().AsAddSubExpressionConst().HasRef());
}


TEST(stParser, AddSubExpression_OnlyTryingToCaptureDisjunctionExpressions) {
    const std::wstring inputString =
        L"VariableA = VariableB\n"
        "    Or VariableC + VariableD\n"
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
        .GetValueConst().AsAddSubExpressionConst().HasRef());
}


TEST(stParser, AddSubExpression_OnlyTryingToCaptureConjunctionExpressions) {
    const std::wstring inputString =
        L"VariableA = VariableB\n"
        "    And VariableC + VariableD\n"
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
        .GetValueConst().AsAddSubExpressionConst().HasRef());
}


TEST(stParser, AddSubExpression_OnlyTryingToCaptureNegationExpressions) {
    const std::wstring inputString =
        L"VariableA = Not VariableB + Not VariableC;";
    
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
        .GetValueConst().AsAddSubExpressionConst().Ref()
        .GetRightExpressionConst().Ref()
        .GetValueConst().AsNegationExpressionConst().HasRef());
}


TEST(stParser, AddSubExpression_OnlyTryingToCaptureComparisonExpressions) {
    const std::wstring inputString =
        L"VariableA = VariableB < VariableC + VariableD < VariableE;";
    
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
        .GetValueConst().AsAddSubExpressionConst().HasRef());
}


TEST(stParser, AddSubExpression_OnlyCapturingMulDivExpressions) {
    const std::wstring inputString =
        L"VariableA = VariableB * VariableC + VariableD * VariableE;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnAddSubExpression& addSubExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsAddSubExpressionConst().Ref();
    
    ASSERT_TRUE(addSubExpression.GetLeftExpressionConst().Ref()
        .GetValueConst().AsMulDivExpressionConst().HasRef());
    ASSERT_TRUE(addSubExpression.GetRightExpressionConst().Ref()
        .GetValueConst().AsMulDivExpressionConst().HasRef());
}


TEST(stParser, AddSubExpression_OnlyCapturingUnaryExpressions) {
    const std::wstring inputString =
        L"VariableA = +VariableB + +VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnAddSubExpression& addSubExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsAddSubExpressionConst().Ref();
    
    ASSERT_TRUE(addSubExpression.GetLeftExpressionConst().Ref()
        .GetValueConst().AsUnaryExpressionConst().HasRef());
    ASSERT_TRUE(addSubExpression.GetRightExpressionConst().Ref()
        .GetValueConst().AsUnaryExpressionConst().HasRef());
}
