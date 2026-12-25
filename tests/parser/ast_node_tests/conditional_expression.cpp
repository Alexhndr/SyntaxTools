#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/conditional_expression.h"
#include "../../../src/core/ast_node/ast_nodes/expression.h"
#include "../../../src/core/ast_node/ast_nodes/setting_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, ConditionalExpression) {
    const std::wstring inputString =
        L"VariableA = ? (VariableB, VariableC, VariableD);";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    const stAnConditionalExpression& conditionalExpression =
        expression.GetValueConst().AsConditionalExpressionConst().Ref();
    
    stTstVerifyAstNode(conditionalExpression, stAstNode::Type::conditionalExpression,
        stLocation(12u, 35u, 4u, 11u, 0u, 12u));
    stTstVerifyObject(conditionalExpression.GetParentConst().Ref(), expression);
    stTstVerifyToken(conditionalExpression.GetTkQuestionMarkConst(), stTokenType::questionMark,
        stLocation(12u, 1u, 4u, 1u, 0u, 12u));
    stTstVerifyToken(conditionalExpression.GetTkLeftParenthesisConst(), stTokenType::leftParenthesis,
        stLocation(14u, 1u, 6u, 1u, 0u, 14u));
    ASSERT_TRUE(conditionalExpression.GetExpressionConditionConst().HasRef());
    stTstVerifyToken(conditionalExpression.GetTkCommaAConst(), stTokenType::comma,
        stLocation(24u, 1u, 8u, 1u, 0u, 24u));
    ASSERT_TRUE(conditionalExpression.GetExpressionTrueConst().HasRef());
    stTstVerifyToken(conditionalExpression.GetTkCommaBConst(), stTokenType::comma,
        stLocation(35u, 1u, 11u, 1u, 0u, 35u));
    ASSERT_TRUE(conditionalExpression.GetExpressionFalseConst().HasRef());
    stTstVerifyToken(conditionalExpression.GetTkRightParenthesisConst(), stTokenType::rightParenthesis,
        stLocation(46u, 1u, 14u, 1u, 0u, 46u));
}
