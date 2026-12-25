#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/pp_region_block.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, PpRegionBlock) {
    const std::wstring inputString =
        L"#Region RegionA\n"
        "\t\n"
        "\tVariableA = 0;\n"
        "\t\n"
        "#EndRegion";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnPpRegionBlock& ppRegionBlock = blockElement.GetValueConst().AsPpRegionBlockConst().Ref();
    
    stTstVerifyAstNode(ppRegionBlock, stAstNode::Type::ppRegionBlock, stLocation(0u, 46u, 0u, 19u, 0u, 0u));
    stTstVerifyObject(ppRegionBlock.GetParentConst().Ref(), blockElement);
    stTstVerifyToken(ppRegionBlock.GetTkTermNumberSignRegionConst(), stTokenType::ppNumberSign,
        stLocation(0u, 1u, 0u, 1u, 0u, 0u));
    stTstVerifyToken(ppRegionBlock.GetTkTermRegionConst(), stTokenType::ppKwRegion, stLocation(1u, 6u, 1u, 1u, 0u, 1u));
    ASSERT_TRUE(ppRegionBlock.GetBlockConst().HasRef());
    stTstVerifyToken(ppRegionBlock.GetTkTermIdentifierConst(), stTokenType::ppIdentifier,
        stLocation(8u, 7u, 3u, 1u, 0u, 8u));
    stTstVerifyToken(ppRegionBlock.GetTkTermNumberSignEndRegionConst(), stTokenType::ppNumberSign,
        stLocation(36u, 1u, 17u, 1u, 4u, 0u));
    stTstVerifyToken(ppRegionBlock.GetTkTermEndRegionConst(), stTokenType::ppKwEndRegion,
        stLocation(37u, 9u, 18u, 1u, 4u, 1u));
}
