#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/execute_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, ExecuteStatement) {
    const std::wstring inputString =
        L"Execute(\"String\");";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnExecuteStatement& executeStatement = blockElement.GetValueConst().AsExecuteStatementConst().Ref();
    
    stTstVerifyAstNode(executeStatement, stAstNode::Type::executeStatement, stLocation(0u, 18u, 0u, 5u, 0u, 0u));
    stTstVerifyObject(executeStatement.GetParentConst().Ref(), blockElement);
    stTstVerifyToken(executeStatement.GetTkExecuteConst(), stTokenType::execute, stLocation(0u, 7u, 0u, 1u, 0u, 0u));
    stTstVerifyToken(executeStatement.GetTkLeftParenthesisConst(), stTokenType::leftParenthesis,
        stLocation(7u, 1u, 1u, 1u, 0u, 7u));
    ASSERT_TRUE(executeStatement.GetExpressionConst().HasRef());
    stTstVerifyToken(executeStatement.GetTkRightParenthesisConst(), stTokenType::rightParenthesis,
        stLocation(16u, 1u, 3u, 1u, 0u, 16u));
    stTstVerifyToken(executeStatement.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(17u, 1u, 4u, 1u, 0u, 17u));
}
