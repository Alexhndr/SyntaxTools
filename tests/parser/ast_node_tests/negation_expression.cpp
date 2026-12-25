#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/conjunction_expression.h"
#include "../../../src/core/ast_node/ast_nodes/disjunction_expression.h"
#include "../../../src/core/ast_node/ast_nodes/expression.h"
#include "../../../src/core/ast_node/ast_nodes/negation_expression.h"
#include "../../../src/core/ast_node/ast_nodes/setting_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, NegationExpression) {
    const std::wstring inputString =
        L"VariableA = Not VariableB;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    const stAnNegationExpression& negationExpression = expression.GetValueConst().AsNegationExpressionConst().Ref();
    
    stTstVerifyAstNode(negationExpression, stAstNode::Type::negationExpression, stLocation(12u, 13u, 4u, 3u, 0u, 12u));
    stTstVerifyObject(negationExpression.GetParentConst().Ref(), expression);
    stTstVerifyToken(negationExpression.GetTkNotConst(), stTokenType::not_, stLocation(12u, 3u, 4u, 1u, 0u, 12u));
    ASSERT_TRUE(negationExpression.GetExpressionConst().HasRef());
}


TEST(stParser, NegationExpression_OnlyRecursion) {
    const std::wstring inputString =
        L"VariableA = Not Not VariableB;";
    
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
        .GetValueConst().AsNegationExpressionConst().Ref()
        .GetExpressionConst().HasRef());
}


TEST(stParser, NegationExpression_OnlyTryingToCaptureDisjunctionExpression) {
    const std::wstring inputString =
        L"VariableA = Not VariableB\n"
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
        .GetValueConst().AsNegationExpressionConst().HasRef());
}


TEST(stParser, NegationExpression_OnlyTryingToCaptureConjunctionExpression) {
    const std::wstring inputString =
        L"VariableA = Not VariableB\n"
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
        .GetValueConst().AsNegationExpressionConst().HasRef());
}


TEST(stParser, NegationExpression_OnlyCapturingComparisonExpression) {
    const std::wstring inputString =
        L"VariableA = Not VariableB < VariableC;";
    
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
        .GetValueConst().AsComparisonExpressionConst().HasRef());
}


TEST(stParser, NegationExpression_OnlyCapturingAddSubExpression) {
    const std::wstring inputString =
        L"VariableA = Not VariableB + VariableC;";
    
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
        .GetValueConst().AsAddSubExpressionConst().HasRef());
}


TEST(stParser, NegationExpression_OnlyCapturingMulDivExpression) {
    const std::wstring inputString =
        L"VariableA = Not VariableB * VariableC;";
    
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
        .GetValueConst().AsMulDivExpressionConst().HasRef());
}


TEST(stParser, NegationExpression_OnlyCapturingUnaryExpression) {
    const std::wstring inputString =
        L"VariableA = Not +VariableB;";
    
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
        .GetValueConst().AsUnaryExpressionConst().HasRef());
}
