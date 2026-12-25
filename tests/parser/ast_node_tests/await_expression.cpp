#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/await_expression.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/expression.h"
#include "../../../src/core/ast_node/ast_nodes/setting_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, AwaitExpression) {
    const std::wstring inputString =
        L"VariableA = Await VariableB;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    const stAnAwaitExpression& awaitExpression = expression.GetValueConst().AsAwaitExpressionConst().Ref();
    
    stTstVerifyAstNode(awaitExpression, stAstNode::Type::awaitExpression, stLocation(12u, 15u, 4u, 3u, 0u, 12u));
    stTstVerifyObject(awaitExpression.GetParentConst().Ref(), expression);
    stTstVerifyToken(awaitExpression.GetTkAwaitConst(), stTokenType::await, stLocation(12u, 5u, 4u, 1u, 0u, 12u));
    ASSERT_TRUE(awaitExpression.GetExpressionConst().HasRef());
}
