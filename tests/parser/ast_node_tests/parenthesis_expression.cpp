#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/expression.h"
#include "../../../src/core/ast_node/ast_nodes/parenthesis_expression.h"
#include "../../../src/core/ast_node/ast_nodes/setting_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, ParenthesisExpression) {
    const std::wstring inputString =
        L"VariableA = (0);";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    const stAnParenthesisExpression& parenthesisExpression =
        expression.GetValueConst().AsParenthesisExpressionConst().Ref();
    
    stTstVerifyAstNode(parenthesisExpression, stAstNode::Type::parenthesisExpression,
        stLocation(12u, 3u, 4u, 3u, 0u, 12u));
    stTstVerifyObject(parenthesisExpression.GetParentConst().Ref(), expression);
    stTstVerifyToken(parenthesisExpression.GetTkLeftParenthesisConst(), stTokenType::leftParenthesis,
        stLocation(12u, 1u, 4u, 1u, 0u, 12u));
    ASSERT_TRUE(parenthesisExpression.GetExpressionConst().HasRef());
    stTstVerifyToken(parenthesisExpression.GetTkRightParenthesisConst(), stTokenType::rightParenthesis,
        stLocation(14u, 1u, 6u, 1u, 0u, 14u));
}
