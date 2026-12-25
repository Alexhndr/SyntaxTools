#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/return_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, ReturnStatement) {
    const std::wstring inputString =
        L"Return 0;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnReturnStatement& returnStatement = blockElement.GetValueConst().AsReturnStatementConst().Ref();
    
    stTstVerifyAstNode(returnStatement, stAstNode::Type::returnStatement, stLocation(0u, 9u, 0u, 4u, 0u, 0u));
    stTstVerifyObject(returnStatement.GetParentConst().Ref(), blockElement);
    stTstVerifyToken(returnStatement.GetTkReturnConst(), stTokenType::return_, stLocation(0u, 6u, 0u, 1u, 0u, 0u));
    ASSERT_TRUE(returnStatement.GetExpressionConst().HasRef());
    stTstVerifyToken(returnStatement.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(8u, 1u, 3u, 1u, 0u, 8u));
}
