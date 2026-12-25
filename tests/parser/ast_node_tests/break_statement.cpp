#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/break_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, BreakStatement) {
    const std::wstring inputString =
        L"Break;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnBreakStatement& breakStatement = blockElement.GetValueConst().AsBreakStatementConst().Ref();
    
    stTstVerifyAstNode(breakStatement, stAstNode::Type::breakStatement, stLocation(0u, 6u, 0u, 2u, 0u, 0u));
    stTstVerifyObject(breakStatement.GetParentConst().Ref(), blockElement);
    stTstVerifyToken(breakStatement.GetTkBreakConst(), stTokenType::break_, stLocation(0u, 5u, 0u, 1u, 0u, 0u));
    stTstVerifyToken(breakStatement.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(5u, 1u, 1u, 1u, 0u, 5u));
}
