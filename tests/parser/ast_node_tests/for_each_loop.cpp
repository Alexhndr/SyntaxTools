#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/for_each_loop.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, ForEachLoop) {
    const std::wstring inputString =
        L"For each VariableA In VariableB Do\n"
        "\tVariableC = 0;\n"
        "EndDo;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnForEachLoop& forEachLoop = blockElement.GetValueConst().AsForEachLoopConst().Ref();
    
    stTstVerifyAstNode(forEachLoop, stAstNode::Type::forEachLoop, stLocation(0u, 57u, 0u, 22u, 0u, 0u));
    stTstVerifyObject(forEachLoop.GetParentConst().Ref(), blockElement);
    stTstVerifyToken(forEachLoop.GetTkForConst(), stTokenType::for_, stLocation(0u, 3u, 0u, 1u, 0u, 0u));
    stTstVerifyToken(forEachLoop.GetTkEachConst(), stTokenType::each, stLocation(4u, 4u, 2u, 1u, 0u, 4u));
    stTstVerifyToken(forEachLoop.GetTkIdentifierConst(), stTokenType::identifier, stLocation(9u, 9u, 4u, 1u, 0u, 9u));
    stTstVerifyToken(forEachLoop.GetTkInConst(), stTokenType::in, stLocation(19u, 2u, 6u, 1u, 0u, 19u));
    ASSERT_TRUE(forEachLoop.GetExpressionConst().HasRef());
    stTstVerifyToken(forEachLoop.GetTkDoConst(), stTokenType::do_, stLocation(32u, 2u, 10u, 1u, 0u, 32u));
    ASSERT_TRUE(forEachLoop.GetBlockConst().HasRef());
    stTstVerifyToken(forEachLoop.GetTkEndDoConst(), stTokenType::endDo, stLocation(51u, 5u, 20u, 1u, 2u, 0u));
    stTstVerifyToken(forEachLoop.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(56u, 1u, 21u, 1u, 2u, 5u));
}
