#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/if_statement.h"
#include "../../../src/core/ast_node/ast_nodes/if_statement_else_branch.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, IfStatementElseBranch) {
    const std::wstring inputString =
        L"If VariableA Then\n"
        "\t\n"
        "Else\n"
        "\tVariableB = 0;\n"
        "EndIf;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnIfStatement& ifStatement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsIfStatementConst().Ref();
    const stAnIfStatementElseBranch& ifStatementElseBranch = ifStatement.GetElseBranchConst().Ref();
    
    stTstVerifyAstNode(ifStatementElseBranch, stAstNode::Type::ifStatementElseBranch,
        stLocation(20u, 20u, 8u, 9u, 2u, 0u));
    stTstVerifyObject(ifStatementElseBranch.GetParentConst().Ref(), ifStatement);
    stTstVerifyToken(ifStatementElseBranch.GetTkElseConst(), stTokenType::else_, stLocation(20u, 4u, 8u, 1u, 2u, 0u));
    ASSERT_TRUE(ifStatementElseBranch.GetBlockConst().HasRef());
}
