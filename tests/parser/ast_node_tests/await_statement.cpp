#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/await_statement.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, AwaitStatement) {
    const std::wstring inputString =
        L"Await VariableA;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnAwaitStatement& awaitStatement = blockElement.GetValueConst().AsAwaitStatementConst().Ref();
    
    stTstVerifyAstNode(awaitStatement, stAstNode::Type::awaitStatement, stLocation(0u, 16u, 0u, 4u, 0u, 0u));
    stTstVerifyObject(awaitStatement.GetParentConst().Ref(), blockElement);
    stTstVerifyToken(awaitStatement.GetTkAwaitConst(), stTokenType::await, stLocation(0u, 5u, 0u, 1u, 0u, 0u));
    ASSERT_TRUE(awaitStatement.GetExpressionConst().HasRef());
    stTstVerifyToken(awaitStatement.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(15u, 1u, 3u, 1u, 0u, 15u));
}
