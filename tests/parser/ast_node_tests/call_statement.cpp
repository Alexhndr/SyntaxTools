#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/call_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, CallStatement) {
    const std::wstring inputString =
        L"ProcedureA();";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnCallStatement& callStatement = blockElement.GetValueConst().AsCallStatementConst().Ref();
    
    stTstVerifyAstNode(callStatement, stAstNode::Type::callStatement, stLocation(0u, 13u, 0u, 4u, 0u, 0u));
    stTstVerifyObject(callStatement.GetParentConst().Ref(), blockElement);
    ASSERT_TRUE(callStatement.GetCallExpressionConst().HasRef());
    stTstVerifyToken(callStatement.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(12u, 1u, 3u, 1u, 0u, 12u));
}
