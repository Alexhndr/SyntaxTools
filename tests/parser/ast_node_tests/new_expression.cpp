#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/expression.h"
#include "../../../src/core/ast_node/ast_nodes/new_expression.h"
#include "../../../src/core/ast_node/ast_nodes/setting_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, NewExpression_ValueNewExpressionA) {
    const std::wstring inputString =
        L"VariableA = New ClassA();";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    const stAnNewExpression& newExpression = expression.GetValueConst().AsNewExpressionConst().Ref();
    
    stTstVerifyAstNode(newExpression, stAstNode::Type::newExpression, stLocation(12u, 12u, 4u, 5u, 0u, 12u));
    stTstVerifyObject(newExpression.GetParentConst().Ref(), expression);
    ASSERT_EQ(newExpression.GetValueConst().GetType(), stAnNewExpression::Value::Type::a);
    ASSERT_TRUE(newExpression.GetValueConst().AsNewExpressionAConst().HasRef());
}


TEST(stParser, NewExpression_ValueNewExpressionB) {
    const std::wstring inputString =
        L"VariableA = New (VariableB);";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    const stAnNewExpression& newExpression = expression.GetValueConst().AsNewExpressionConst().Ref();
    
    stTstVerifyAstNode(newExpression, stAstNode::Type::newExpression, stLocation(12u, 15u, 4u, 5u, 0u, 12u));
    stTstVerifyObject(newExpression.GetParentConst().Ref(), expression);
    ASSERT_EQ(newExpression.GetValueConst().GetType(), stAnNewExpression::Value::Type::b);
    ASSERT_TRUE(newExpression.GetValueConst().AsNewExpressionBConst().HasRef());
}
