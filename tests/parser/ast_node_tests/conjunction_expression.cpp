#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/conjunction_expression.h"
#include "../../../src/core/ast_node/ast_nodes/disjunction_expression.h"
#include "../../../src/core/ast_node/ast_nodes/expression.h"
#include "../../../src/core/ast_node/ast_nodes/setting_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, ConjunctionExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB And VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    const stAnConjunctionExpression& conjunctionExpression =
        expression.GetValueConst().AsConjunctionExpressionConst().Ref();
    
    stTstVerifyAstNode(conjunctionExpression, stAstNode::Type::conjunctionExpression,
        stLocation(12u, 23u, 4u, 5u, 0u, 12u));
    stTstVerifyObject(conjunctionExpression.GetParentConst().Ref(), expression);
    ASSERT_TRUE(conjunctionExpression.GetLeftExpressionConst().HasRef());
    stTstVerifyToken(conjunctionExpression.GetTkAndConst(), stTokenType::and_, stLocation(22u, 3u, 6u, 1u, 0u, 22u));
    ASSERT_TRUE(conjunctionExpression.GetRightExpressionConst().HasRef());
}


TEST(stParser, ConjunctionExpression_OnlyLeftRecursion) {
    const std::wstring inputString =
        L"VariableA = VariableB\n"
        "    And VariableC\n"
        "    And VariableD;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnConjunctionExpression& conjunctionExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsConjunctionExpressionConst().Ref();
    
    ASSERT_TRUE(conjunctionExpression.GetLeftExpressionConst().Ref()
        .GetValueConst().AsIdentifierConst().HasRef());
    ASSERT_TRUE(conjunctionExpression.GetRightExpressionConst().Ref()
        .GetValueConst().AsConjunctionExpressionConst().HasRef());
}


TEST(stParser, ConjunctionExpression_OnlyTryingToCaptureDisjunctionExpressions) {
    const std::wstring inputString =
        L"VariableA = VariableB\n"
        "    Or VariableC\n"
        "        And VariableD\n"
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
        .GetValueConst().AsConjunctionExpressionConst().HasRef());
}


TEST(stParser, ConjunctionExpression_OnlyCapturingNegationExpressions) {
    const std::wstring inputString =
        L"VariableA = Not VariableB\n"
        "    And Not VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnConjunctionExpression& conjunctionExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsConjunctionExpressionConst().Ref();
    
    ASSERT_TRUE(conjunctionExpression.GetLeftExpressionConst().Ref()
        .GetValueConst().AsNegationExpressionConst().HasRef());
    ASSERT_TRUE(conjunctionExpression.GetRightExpressionConst().Ref()
        .GetValueConst().AsNegationExpressionConst().HasRef());
}


TEST(stParser, ConjunctionExpression_OnlyCapturingComparisonExpressions) {
    const std::wstring inputString =
        L"VariableA = VariableB < VariableC\n"
        "    And VariableD < VariableE;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnConjunctionExpression& conjunctionExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsConjunctionExpressionConst().Ref();
    
    ASSERT_TRUE(conjunctionExpression.GetLeftExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().HasRef());
    ASSERT_TRUE(conjunctionExpression.GetRightExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().HasRef());
}


TEST(stParser, ConjunctionExpression_OnlyCapturingAddSubExpressions) {
    const std::wstring inputString =
        L"VariableA = VariableB + VariableC\n"
        "    And VariableD + VariableE;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnConjunctionExpression& conjunctionExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsConjunctionExpressionConst().Ref();
    
    ASSERT_TRUE(conjunctionExpression.GetLeftExpressionConst().Ref()
        .GetValueConst().AsAddSubExpressionConst().HasRef());
    ASSERT_TRUE(conjunctionExpression.GetRightExpressionConst().Ref()
        .GetValueConst().AsAddSubExpressionConst().HasRef());
}


TEST(stParser, ConjunctionExpression_OnlyCapturingMulDivExpressions) {
    const std::wstring inputString =
        L"VariableA = VariableB * VariableC\n"
        "    And VariableD * VariableE;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnConjunctionExpression& conjunctionExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsConjunctionExpressionConst().Ref();
    
    ASSERT_TRUE(conjunctionExpression.GetLeftExpressionConst().Ref()
        .GetValueConst().AsMulDivExpressionConst().HasRef());
    ASSERT_TRUE(conjunctionExpression.GetRightExpressionConst().Ref()
        .GetValueConst().AsMulDivExpressionConst().HasRef());
}


TEST(stParser, ConjunctionExpression_OnlyCapturingUnaryExpressions) {
    const std::wstring inputString =
        L"VariableA = +VariableB\n"
        "    And +VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnConjunctionExpression& conjunctionExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsConjunctionExpressionConst().Ref();
    
    ASSERT_TRUE(conjunctionExpression.GetLeftExpressionConst().Ref()
        .GetValueConst().AsUnaryExpressionConst().HasRef());
    ASSERT_TRUE(conjunctionExpression.GetRightExpressionConst().Ref()
        .GetValueConst().AsUnaryExpressionConst().HasRef());
}
