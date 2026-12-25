#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/single_semicolon.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, SingleSemicolon) {
    const std::wstring inputString =
        L";";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnSingleSemicolon& singleSemicolon = blockElement.GetValueConst().AsSingleSemicolonConst().Ref();
    
    stTstVerifyAstNode(singleSemicolon, stAstNode::Type::singleSemicolon, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
    stTstVerifyObject(singleSemicolon.GetParentConst().Ref(), blockElement);
    stTstVerifyToken(singleSemicolon.GetTkSemicolonConst(), stTokenType::semicolon, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
}
