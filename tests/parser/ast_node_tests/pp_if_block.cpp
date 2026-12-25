#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/pp_if_block.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, PpIfBlock) {
    const std::wstring inputString =
        L"#If Server Then\n"
        "\t\n"
        "\tVariableA = 0;\n"
        "\t\n"
        "#ElsIf ExternalConnection Then\n"
        "\t\n"
        "#ElsIf Client Then\n"
        "\t\n"
        "#Else\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnPpIfBlock& ppIfBlock = blockElement.GetValueConst().AsPpIfBlockConst().Ref();
    
    stTstVerifyAstNode(ppIfBlock, stAstNode::Type::ppIfBlock, stLocation(0u, 104u, 0u, 44u, 0u, 0u));
    stTstVerifyObject(ppIfBlock.GetParentConst().Ref(), blockElement);
    stTstVerifyToken(ppIfBlock.GetTkTermNumberSignIfConst(), stTokenType::ppNumberSign,
        stLocation(0u, 1u, 0u, 1u, 0u, 0u));
    stTstVerifyToken(ppIfBlock.GetTkTermIfConst(), stTokenType::ppKwIf, stLocation(1u, 2u, 1u, 1u, 0u, 1u));
    ASSERT_TRUE(ppIfBlock.GetPpExpressionConst().HasRef());
    stTstVerifyToken(ppIfBlock.GetTkTermThenConst(), stTokenType::ppKwThen, stLocation(11u, 4u, 5u, 1u, 0u, 11u));
    ASSERT_TRUE(ppIfBlock.GetBlockConst().HasRef());
    ASSERT_EQ(ppIfBlock.GetElseIfBranchesConst().Length(), 2);
    ASSERT_TRUE(ppIfBlock.GetElseBranchConst().HasRef());
    stTstVerifyToken(ppIfBlock.GetTkTermNumberSignEndIfConst(), stTokenType::ppNumberSign,
        stLocation(98u, 1u, 42u, 1u, 10u, 0u));
    stTstVerifyToken(ppIfBlock.GetTkTermEndIfConst(), stTokenType::ppKwEndIf, stLocation(99u, 5u, 43u, 1u, 10u, 1u));
}
