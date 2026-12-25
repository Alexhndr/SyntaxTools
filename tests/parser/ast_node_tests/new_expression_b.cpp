#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/expression.h"
#include "../../../src/core/ast_node/ast_nodes/new_expression.h"
#include "../../../src/core/ast_node/ast_nodes/new_expression_b.h"
#include "../../../src/core/ast_node/ast_nodes/setting_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, NewExpressionB) {
    const std::wstring inputString =
        L"VariableA = New (VariableB, , );";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnNewExpression& newExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsNewExpressionConst().Ref();
    const stAnNewExpressionB& newExpressionB = newExpression.GetValueConst().AsNewExpressionBConst().Ref();
    
    stTstVerifyAstNode(newExpressionB, stAstNode::Type::newExpressionB, stLocation(12u, 19u, 4u, 9u, 0u, 12u));
    stTstVerifyObject(newExpressionB.GetParentConst().Ref(), newExpression);
    stTstVerifyToken(newExpressionB.GetTkNewConst(), stTokenType::new_, stLocation(12u, 3u, 4u, 1u, 0u, 12u));
    ASSERT_TRUE(newExpressionB.GetArgumentListFragmentConst().HasRef());
}
