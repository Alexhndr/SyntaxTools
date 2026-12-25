#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/argument_list_fragment.h"
#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/call_expression.h"
#include "../../../src/core/ast_node/ast_nodes/call_statement.h"
#include "../../../src/core/ast_node/ast_nodes/expression.h"
#include "../../../src/core/ast_node/ast_nodes/new_expression.h"
#include "../../../src/core/ast_node/ast_nodes/new_expression_a.h"
#include "../../../src/core/ast_node/ast_nodes/new_expression_b.h"
#include "../../../src/core/ast_node/ast_nodes/setting_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, ArgumentListFragment_ParentCallExpression) {
    const std::wstring inputString =
        L"ProcedureA(0, 0, 0);";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnCallExpression& callExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsCallStatementConst().Ref()
        .GetCallExpressionConst().Ref();
    const stAnArgumentListFragment& argumentListFragment = callExpression.GetArgumentListFragmentConst().Ref();
    
    stTstVerifyAstNode(argumentListFragment, stAstNode::Type::argumentListFragment,
        stLocation(10u, 9u, 1u, 9u, 0u, 10u));
    stTstVerifyObject(argumentListFragment.GetParentConst().GetType(),
        argumentListFragment.GetParentConst().AsCallExpressionConst().Ref(), stAstNode::Type::callExpression,
        callExpression);
    stTstVerifyToken(argumentListFragment.GetTkLeftParenthesisConst(), stTokenType::leftParenthesis,
        stLocation(10u, 1u, 1u, 1u, 0u, 10u));
    ASSERT_TRUE(argumentListFragment.GetExpressionConst().HasRef());
    ASSERT_EQ(argumentListFragment.GetElementsConst().Length(), 2);
    stTstVerifyToken(argumentListFragment.GetTkRightParenthesisConst(), stTokenType::rightParenthesis,
        stLocation(18u, 1u, 9u, 1u, 0u, 18u));
}


TEST(stParser, ArgumentListFragment_ParentNewExpressionA) {
    const std::wstring inputString =
        L"VariableA = New ClassA(0, 0, 0);";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnNewExpressionA& newExpressionA = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsNewExpressionConst().Ref()
        .GetValueConst().AsNewExpressionAConst().Ref();
    const stAnArgumentListFragment& argumentListFragment = newExpressionA.GetArgumentListFragmentConst().Ref();
    
    stTstVerifyAstNode(argumentListFragment, stAstNode::Type::argumentListFragment,
        stLocation(22u, 9u, 7u, 9u, 0u, 22u));
    stTstVerifyObject(argumentListFragment.GetParentConst().GetType(),
        argumentListFragment.GetParentConst().AsNewExpressionAConst().Ref(), stAstNode::Type::newExpressionA,
        newExpressionA);
    stTstVerifyToken(argumentListFragment.GetTkLeftParenthesisConst(), stTokenType::leftParenthesis,
        stLocation(22u, 1u, 7u, 1u, 0u, 22u));
    ASSERT_TRUE(argumentListFragment.GetExpressionConst().HasRef());
    ASSERT_EQ(argumentListFragment.GetElementsConst().Length(), 2);
    stTstVerifyToken(argumentListFragment.GetTkRightParenthesisConst(), stTokenType::rightParenthesis,
        stLocation(30u, 1u, 15u, 1u, 0u, 30u));
}


TEST(stParser, ArgumentListFragment_ParentNewExpressionB) {
    const std::wstring inputString =
        L"VariableA = New (ClassA, 0, 0);";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnNewExpressionB& newExpressionB = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsNewExpressionConst().Ref()
        .GetValueConst().AsNewExpressionBConst().Ref();
    const stAnArgumentListFragment& argumentListFragment = newExpressionB.GetArgumentListFragmentConst().Ref();
    
    stTstVerifyAstNode(argumentListFragment, stAstNode::Type::argumentListFragment,
        stLocation(16u, 14u, 6u, 9u, 0u, 16u));
    stTstVerifyObject(argumentListFragment.GetParentConst().GetType(),
        argumentListFragment.GetParentConst().AsNewExpressionBConst().Ref(), stAstNode::Type::newExpressionB,
        newExpressionB);
    stTstVerifyToken(argumentListFragment.GetTkLeftParenthesisConst(), stTokenType::leftParenthesis,
        stLocation(16u, 1u, 6u, 1u, 0u, 16u));
    ASSERT_TRUE(argumentListFragment.GetExpressionConst().HasRef());
    ASSERT_EQ(argumentListFragment.GetElementsConst().Length(), 2);
    stTstVerifyToken(argumentListFragment.GetTkRightParenthesisConst(), stTokenType::rightParenthesis,
        stLocation(29u, 1u, 14u, 1u, 0u, 29u));
}
