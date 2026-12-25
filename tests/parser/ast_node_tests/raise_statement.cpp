#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/raise_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, RaiseStatement) {
    const std::wstring inputString =
        L"Raise 0;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnRaiseStatement& raiseStatement = blockElement.GetValueConst().AsRaiseStatementConst().Ref();
    
    stTstVerifyAstNode(raiseStatement, stAstNode::Type::raiseStatement, stLocation(0u, 8u, 0u, 4u, 0u, 0u));
    stTstVerifyObject(raiseStatement.GetParentConst().Ref(), blockElement);
    stTstVerifyToken(raiseStatement.GetTkRaiseConst(), stTokenType::raise, stLocation(0u, 5u, 0u, 1u, 0u, 0u));
    ASSERT_TRUE(raiseStatement.GetExpressionConst().HasRef());
    stTstVerifyToken(raiseStatement.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(7u, 1u, 3u, 1u, 0u, 7u));
}
