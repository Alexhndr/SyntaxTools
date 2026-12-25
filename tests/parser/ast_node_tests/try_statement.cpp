#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/try_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, TryStatement) {
    const std::wstring inputString =
        L"Try\n"
        "\tVariableA = 0;\n"
        "\t\n"
        "Except\n"
        "\tVariableB = 0;\n"
        "EndTry;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnTryStatement& tryStatement = blockElement.GetValueConst().AsTryStatementConst().Ref();
    
    stTstVerifyAstNode(tryStatement, stAstNode::Type::tryStatement, stLocation(0u, 52u, 0u, 24u, 0u, 0u));
    stTstVerifyObject(tryStatement.GetParentConst().Ref(), blockElement);
    stTstVerifyToken(tryStatement.GetTkTryConst(), stTokenType::try_, stLocation(0u, 3u, 0u, 1u, 0u, 0u));
    ASSERT_TRUE(tryStatement.GetBlockTryConst().HasRef());
    stTstVerifyToken(tryStatement.GetTkExceptConst(), stTokenType::except, stLocation(22u, 6u, 12u, 1u, 3u, 0u));
    ASSERT_TRUE(tryStatement.GetBlockExceptConst().HasRef());
    stTstVerifyToken(tryStatement.GetTkEndTryConst(), stTokenType::endTry, stLocation(45u, 6u, 22u, 1u, 5u, 0u));
    stTstVerifyToken(tryStatement.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(51u, 1u, 23u, 1u, 5u, 6u));
}
