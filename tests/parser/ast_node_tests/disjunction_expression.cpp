#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/disjunction_expression.h"
#include "../../../src/core/ast_node/ast_nodes/expression.h"
#include "../../../src/core/ast_node/ast_nodes/setting_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, DisjunctionExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB Or VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    const stAnDisjunctionExpression& disjunctionExpression =
        expression.GetValueConst().AsDisjunctionExpressionConst().Ref();
    
    stTstVerifyAstNode(disjunctionExpression, stAstNode::Type::disjunctionExpression,
        stLocation(12u, 22u, 4u, 5u, 0u, 12u));
    stTstVerifyObject(disjunctionExpression.GetParentConst().Ref(), expression);
    ASSERT_TRUE(disjunctionExpression.GetLeftExpressionConst().HasRef());
    stTstVerifyToken(disjunctionExpression.GetTkOrConst(), stTokenType::or_, stLocation(22u, 2u, 6u, 1u, 0u, 22u));
    ASSERT_TRUE(disjunctionExpression.GetRightExpressionConst().HasRef());
}


TEST(stParser, DisjunctionExpression_OnlyLeftRecursion) {
    const std::wstring inputString =
        L"VariableA = VariableB\n"
        "    Or VariableC\n"
        "    Or VariableD;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnDisjunctionExpression& disjunctionExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsDisjunctionExpressionConst().Ref();
    
    ASSERT_TRUE(disjunctionExpression.GetLeftExpressionConst().Ref()
        .GetValueConst().AsIdentifierConst().HasRef());
    ASSERT_TRUE(disjunctionExpression.GetRightExpressionConst().Ref()
        .GetValueConst().AsDisjunctionExpressionConst().HasRef());
}


TEST(stParser, DisjunctionExpression_OnlyCapturingConjunctionExpressions) {
    const std::wstring inputString =
        L"VariableA = VariableB\n"
        "        And VariableC\n"
        "    Or VariableD\n"
        "        And VariableE;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnDisjunctionExpression& disjunctionExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsDisjunctionExpressionConst().Ref();
    
    ASSERT_TRUE(disjunctionExpression.GetLeftExpressionConst().Ref()
        .GetValueConst().AsConjunctionExpressionConst().HasRef());
    ASSERT_TRUE(disjunctionExpression.GetRightExpressionConst().Ref()
        .GetValueConst().AsConjunctionExpressionConst().HasRef());
}


TEST(stParser, DisjunctionExpression_OnlyCapturingNegationExpressions) {
    const std::wstring inputString =
        L"VariableA = Not VariableB\n"
        "    Or Not VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnDisjunctionExpression& disjunctionExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsDisjunctionExpressionConst().Ref();
    
    ASSERT_TRUE(disjunctionExpression.GetLeftExpressionConst().Ref()
        .GetValueConst().AsNegationExpressionConst().HasRef());
    ASSERT_TRUE(disjunctionExpression.GetRightExpressionConst().Ref()
        .GetValueConst().AsNegationExpressionConst().HasRef());
}


TEST(stParser, DisjunctionExpression_OnlyCapturingComparisonExpressions) {
    const std::wstring inputString =
        L"VariableA = VariableB < VariableC\n"
        "    Or VariableD < VariableE;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnDisjunctionExpression& disjunctionExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsDisjunctionExpressionConst().Ref();
    
    ASSERT_TRUE(disjunctionExpression.GetLeftExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().HasRef());
    ASSERT_TRUE(disjunctionExpression.GetRightExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().HasRef());
}


TEST(stParser, DisjunctionExpression_OnlyCapturingAddSubExpressions) {
    const std::wstring inputString =
        L"VariableA = VariableB + VariableC\n"
        "    Or VariableD + VariableE;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnDisjunctionExpression& disjunctionExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsDisjunctionExpressionConst().Ref();
    
    ASSERT_TRUE(disjunctionExpression.GetLeftExpressionConst().Ref()
        .GetValueConst().AsAddSubExpressionConst().HasRef());
    ASSERT_TRUE(disjunctionExpression.GetRightExpressionConst().Ref()
        .GetValueConst().AsAddSubExpressionConst().HasRef());
}


TEST(stParser, DisjunctionExpression_OnlyCapturingMulDivExpressions) {
    const std::wstring inputString =
        L"VariableA = VariableB * VariableC\n"
        "    Or VariableD * VariableE;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnDisjunctionExpression& disjunctionExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsDisjunctionExpressionConst().Ref();
    
    ASSERT_TRUE(disjunctionExpression.GetLeftExpressionConst().Ref()
        .GetValueConst().AsMulDivExpressionConst().HasRef());
    ASSERT_TRUE(disjunctionExpression.GetRightExpressionConst().Ref()
        .GetValueConst().AsMulDivExpressionConst().HasRef());
}


TEST(stParser, DisjunctionExpression_OnlyCapturingUnaryExpressions) {
    const std::wstring inputString =
        L"VariableA = +VariableC\n"
        "    Or +VariableE;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnDisjunctionExpression& disjunctionExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsDisjunctionExpressionConst().Ref();
    
    ASSERT_TRUE(disjunctionExpression.GetLeftExpressionConst().Ref()
        .GetValueConst().AsUnaryExpressionConst().HasRef());
    ASSERT_TRUE(disjunctionExpression.GetRightExpressionConst().Ref()
        .GetValueConst().AsUnaryExpressionConst().HasRef());
}
