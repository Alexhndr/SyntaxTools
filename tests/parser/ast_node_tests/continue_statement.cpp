#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/continue_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, ContinueStatement) {
    const std::wstring inputString =
        L"Continue;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnContinueStatement& continueStatement = blockElement.GetValueConst().AsContinueStatementConst().Ref();
    
    stTstVerifyAstNode(continueStatement, stAstNode::Type::continueStatement, stLocation(0u, 9u, 0u, 2u, 0u, 0u));
    stTstVerifyObject(continueStatement.GetParentConst().Ref(), blockElement);
    stTstVerifyToken(continueStatement.GetTkContinueConst(), stTokenType::continue_,
        stLocation(0u, 8u, 0u, 1u, 0u, 0u));
    stTstVerifyToken(continueStatement.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(8u, 1u, 1u, 1u, 0u, 8u));
}
