#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/labeled_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, LabeledStatement) {
    const std::wstring inputString =
        L"~LabelA:";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnLabeledStatement& labeledStatement = blockElement.GetValueConst().AsLabeledStatementConst().Ref();
    
    stTstVerifyAstNode(labeledStatement, stAstNode::Type::labeledStatement, stLocation(0u, 8u, 0u, 3u, 0u, 0u));
    stTstVerifyObject(labeledStatement.GetParentConst().Ref(), blockElement);
    stTstVerifyToken(labeledStatement.GetTkTildeConst(), stTokenType::tilde, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
    stTstVerifyToken(labeledStatement.GetTkIdentifierConst(), stTokenType::identifier,
        stLocation(1u, 6u, 1u, 1u, 0u, 1u));
    stTstVerifyToken(labeledStatement.GetTkColonConst(), stTokenType::colon, stLocation(7u, 1u, 2u, 1u, 0u, 7u));
}
