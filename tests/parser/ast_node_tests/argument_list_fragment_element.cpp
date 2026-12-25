#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/argument_list_fragment.h"
#include "../../../src/core/ast_node/ast_nodes/argument_list_fragment_element.h"
#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/call_expression.h"
#include "../../../src/core/ast_node/ast_nodes/expression.h"
#include "../../../src/core/ast_node/ast_nodes/member_access_expression.h"
#include "../../../src/core/ast_node/ast_nodes/setting_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, ArgumentListFragmentElement) {
    const std::wstring inputString =
        L"ProcedureA( , , 0).FieldA = 0;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnArgumentListFragment& argumentListFragment = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetOperandConst().AsMemberAccessExpressionConst().Ref()
        .GetOperandConst().AsCallExpressionConst().Ref()
        .GetArgumentListFragmentConst().Ref();
    const stAnArgumentListFragmentElement& argumentListFragmentElement =
        argumentListFragment.GetElementsConst()[1].Ref();
    
    stTstVerifyAstNode(argumentListFragmentElement, stAstNode::Type::argumentListFragmentElement,
        stLocation(14u, 3u, 5u, 3u, 0u, 14u));
    stTstVerifyObject(argumentListFragmentElement.GetParentConst().Ref(), argumentListFragment);
    ASSERT_EQ(argumentListFragmentElement.GetIndex(), 1);
    stTstVerifyToken(argumentListFragmentElement.GetTkCommaConst(), stTokenType::comma,
        stLocation(14u, 1u, 5u, 1u, 0u, 14u));
    ASSERT_TRUE(argumentListFragmentElement.GetExpressionConst().HasRef());
}
