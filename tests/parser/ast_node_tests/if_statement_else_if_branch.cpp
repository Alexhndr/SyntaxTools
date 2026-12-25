#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/if_statement.h"
#include "../../../src/core/ast_node/ast_nodes/if_statement_else_if_branch.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, IfStatementElseIfBranch) {
    const std::wstring inputString =
        L"If VariableA Then\n"
        "\t\n"
        "ElsIf VariableB Then\n"
        "\tVariableA = 0;\n"
        "\t\n"
        "ElsIf VariableC Then\n"
        "\tVariableB = 0;\n"
        "\t\n"
        "EndIf;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnIfStatement& ifStatement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsIfStatementConst().Ref();
    const stAnIfStatementElseIfBranch& ifStatementElseIfBranch = ifStatement.GetElseIfBranchesConst()[1].Ref();
    
    stTstVerifyAstNode(ifStatementElseIfBranch, stAstNode::Type::ifStatementElseIfBranch,
        stLocation(59u, 36u, 24u, 13u, 5u, 0u));
    stTstVerifyObject(ifStatementElseIfBranch.GetParentConst().Ref(), ifStatement);
    ASSERT_EQ(ifStatementElseIfBranch.GetIndex(), 1);
    stTstVerifyToken(ifStatementElseIfBranch.GetTkElseIfConst(), stTokenType::elseIf,
        stLocation(59u, 5u, 24u, 1u, 5u, 0u));
    ASSERT_TRUE(ifStatementElseIfBranch.GetExpressionConst().HasRef());
    stTstVerifyToken(ifStatementElseIfBranch.GetTkThenConst(), stTokenType::then,
        stLocation(75u, 4u, 28u, 1u, 5u, 16u));
    ASSERT_TRUE(ifStatementElseIfBranch.GetBlockConst().HasRef());
}
