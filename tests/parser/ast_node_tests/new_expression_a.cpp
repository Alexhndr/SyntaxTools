#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/expression.h"
#include "../../../src/core/ast_node/ast_nodes/new_expression.h"
#include "../../../src/core/ast_node/ast_nodes/new_expression_a.h"
#include "../../../src/core/ast_node/ast_nodes/setting_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, NewExpressionA) {
    const std::wstring inputString =
        L"VariableA = New ClassA();";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnNewExpression& newExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsNewExpressionConst().Ref();
    const stAnNewExpressionA& newExpressionA = newExpression.GetValueConst().AsNewExpressionAConst().Ref();
    
    stTstVerifyAstNode(newExpressionA, stAstNode::Type::newExpressionA, stLocation(12u, 12u, 4u, 5u, 0u, 12u));
    stTstVerifyObject(newExpressionA.GetParentConst().Ref(), newExpression);
    stTstVerifyToken(newExpressionA.GetTkNewConst(), stTokenType::new_, stLocation(12u, 3u, 4u, 1u, 0u, 12u));
    stTstVerifyToken(newExpressionA.GetTkIdentifierConst(), stTokenType::identifier,
        stLocation(16u, 6u, 6u, 1u, 0u, 16u));
    ASSERT_TRUE(newExpressionA.GetArgumentListFragmentConst().HasRef());
}
