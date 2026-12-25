#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/if_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, IfStatement) {
    const std::wstring inputString =
        L"If VariableA Then\n"
        "\tVariableA = 0;\n"
        "\t\n"
        "ElsIf VariableB Then\n"
        "\t\n"
        "ElsIf VariableC Then\n"
        "\t\n"
        "Else\n"
        "\t\n"
        "EndIf;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnIfStatement& ifStatement = blockElement.GetValueConst().AsIfStatementConst().Ref();
    
    stTstVerifyAstNode(ifStatement, stAstNode::Type::ifStatement, stLocation(0u, 95u, 0u, 38u, 0u, 0u));
    stTstVerifyObject(ifStatement.GetParentConst().Ref(), blockElement);
    stTstVerifyToken(ifStatement.GetTkIfConst(), stTokenType::if_, stLocation(0u, 2u, 0u, 1u, 0u, 0u));
    ASSERT_TRUE(ifStatement.GetExpressionConst().HasRef());
    stTstVerifyToken(ifStatement.GetTkThenConst(), stTokenType::then, stLocation(13u, 4u, 4u, 1u, 0u, 13u));
    ASSERT_TRUE(ifStatement.GetBlockConst().HasRef());
    ASSERT_EQ(ifStatement.GetElseIfBranchesConst().Length(), 2);
    ASSERT_TRUE(ifStatement.GetElseBranchConst().HasRef());
    stTstVerifyToken(ifStatement.GetTkEndIfConst(), stTokenType::endIf, stLocation(89u, 5u, 36u, 1u, 9u, 0u));
    stTstVerifyToken(ifStatement.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(94u, 1u, 37u, 1u, 9u, 5u));
}
