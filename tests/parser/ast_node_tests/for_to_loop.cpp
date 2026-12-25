#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/for_to_loop.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, ForToLoop) {
    const std::wstring inputString =
        L"For VariableA = 0 To VariableB Do\n"
        "\tVariableC = 0;\n"
        "EndDo;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnForToLoop& forToLoop = blockElement.GetValueConst().AsForToLoopConst().Ref();
    
    stTstVerifyAstNode(forToLoop, stAstNode::Type::forToLoop, stLocation(0u, 56u, 0u, 24u, 0u, 0u));
    stTstVerifyObject(forToLoop.GetParentConst().Ref(), blockElement);
    stTstVerifyToken(forToLoop.GetTkForConst(), stTokenType::for_, stLocation(0u, 3u, 0u, 1u, 0u, 0u));
    stTstVerifyToken(forToLoop.GetTkIdentifierConst(), stTokenType::identifier, stLocation(4u, 9u, 2u, 1u, 0u, 4u));
    stTstVerifyToken(forToLoop.GetTkEqualsConst(), stTokenType::equals, stLocation(14u, 1u, 4u, 1u, 0u, 14u));
    ASSERT_TRUE(forToLoop.GetExpressionAConst().HasRef());
    stTstVerifyToken(forToLoop.GetTkToConst(), stTokenType::to, stLocation(18u, 2u, 8u, 1u, 0u, 18u));
    ASSERT_TRUE(forToLoop.GetExpressionBConst().HasRef());
    stTstVerifyToken(forToLoop.GetTkDoConst(), stTokenType::do_, stLocation(31u, 2u, 12u, 1u, 0u, 31u));
    ASSERT_TRUE(forToLoop.GetBlockConst().HasRef());
    stTstVerifyToken(forToLoop.GetTkEndDoConst(), stTokenType::endDo, stLocation(50u, 5u, 22u, 1u, 2u, 0u));
    stTstVerifyToken(forToLoop.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(55u, 1u, 23u, 1u, 2u, 5u));
}
