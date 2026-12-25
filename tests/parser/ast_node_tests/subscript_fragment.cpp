#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/setting_statement.h"
#include "../../../src/core/ast_node/ast_nodes/subscript_expression.h"
#include "../../../src/core/ast_node/ast_nodes/subscript_fragment.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, SubscriptFragment) {
    const std::wstring inputString =
        L"VariableA[0] = 0;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnSubscriptExpression& subscriptExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetOperandConst().AsSubscriptExpressionConst().Ref();
    const stAnSubscriptFragment& subscriptFragment = subscriptExpression.GetSubscriptFragmentConst().Ref();
    
    stTstVerifyAstNode(subscriptFragment, stAstNode::Type::subscriptFragment, stLocation(9u, 3u, 1u, 3u, 0u, 9u));
    stTstVerifyObject(subscriptFragment.GetParentConst().Ref(), subscriptExpression);
    stTstVerifyToken(subscriptFragment.GetTkLeftSquareBracketConst(), stTokenType::leftSquareBracket,
        stLocation(9u, 1u, 1u, 1u, 0u, 9u));
    ASSERT_TRUE(subscriptFragment.GetExpressionConst().HasRef());
    stTstVerifyToken(subscriptFragment.GetTkRightSquareBracketConst(), stTokenType::rightSquareBracket,
        stLocation(11u, 1u, 3u, 1u, 0u, 11u));
}
