#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/goto_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, GotoStatement) {
    const std::wstring inputString =
        L"Goto ~LabelA;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnGotoStatement& gotoStatement = blockElement.GetValueConst().AsGotoStatementConst().Ref();
    
    stTstVerifyAstNode(gotoStatement, stAstNode::Type::gotoStatement, stLocation(0u, 13u, 0u, 5u, 0u, 0u));
    stTstVerifyObject(gotoStatement.GetParentConst().Ref(), blockElement);
    stTstVerifyToken(gotoStatement.GetTkGotoConst(), stTokenType::goto_, stLocation(0u, 4u, 0u, 1u, 0u, 0u));
    stTstVerifyToken(gotoStatement.GetTkTildeConst(), stTokenType::tilde, stLocation(5u, 1u, 2u, 1u, 0u, 5u));
    stTstVerifyToken(gotoStatement.GetTkIdentifierConst(), stTokenType::identifier, stLocation(6u, 6u, 3u, 1u, 0u, 6u));
    stTstVerifyToken(gotoStatement.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(12u, 1u, 4u, 1u, 0u, 12u));
}
