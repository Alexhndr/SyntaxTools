#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/while_loop.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, WhileLoop) {
    const std::wstring inputString =
        L"While VariableA Do\n"
        "\tVariableB = 0;\n"
        "EndDo;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnWhileLoop& whileLoop = blockElement.GetValueConst().AsWhileLoopConst().Ref();
    
    stTstVerifyAstNode(whileLoop, stAstNode::Type::whileLoop, stLocation(0u, 41u, 0u, 16u, 0u, 0u));
    stTstVerifyObject(whileLoop.GetParentConst().Ref(), blockElement);
    stTstVerifyToken(whileLoop.GetTkWhileConst(), stTokenType::while_, stLocation(0u, 5u, 0u, 1u, 0u, 0u));
    ASSERT_TRUE(whileLoop.GetExpressionConst().HasRef());
    stTstVerifyToken(whileLoop.GetTkDoConst(), stTokenType::do_, stLocation(16u, 2u, 4u, 1u, 0u, 16u));
    ASSERT_TRUE(whileLoop.GetBlockConst().HasRef());
    stTstVerifyToken(whileLoop.GetTkEndDoConst(), stTokenType::endDo, stLocation(35u, 5u, 14u, 1u, 2u, 0u));
    stTstVerifyToken(whileLoop.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(40u, 1u, 15u, 1u, 2u, 5u));
}
