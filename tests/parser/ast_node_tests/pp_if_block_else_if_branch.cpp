#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/pp_if_block.h"
#include "../../../src/core/ast_node/ast_nodes/pp_if_block_else_if_branch.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, PpIfBlockElseIfBranch) {
    const std::wstring inputString =
        L"#If Server Then\n"
        "\t\n"
        "#ElsIf ExternalConnection Then\n"
        "\t\n"
        "#ElsIf Client Then\n"
        "\t\n"
        "\tVariableA = 0;\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpIfBlock& ppIfBlock = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref();
    const stAnPpIfBlockElseIfBranch& ppIfBlockElseIfBranch = ppIfBlock.GetElseIfBranchesConst()[1].Ref();
    
    stTstVerifyAstNode(ppIfBlockElseIfBranch, stAstNode::Type::ppIfBlockElseIfBranch,
        stLocation(51u, 36u, 18u, 16u, 4u, 0u));
    stTstVerifyObject(ppIfBlockElseIfBranch.GetParentConst().Ref(), ppIfBlock);
    ASSERT_EQ(ppIfBlockElseIfBranch.GetIndex(), 1);
    stTstVerifyToken(ppIfBlockElseIfBranch.GetTkTermNumberSignConst(), stTokenType::ppNumberSign,
        stLocation(51u, 1u, 18u, 1u, 4u, 0u));
    stTstVerifyToken(ppIfBlockElseIfBranch.GetTkTermElseIfConst(), stTokenType::ppKwElseIf,
        stLocation(52u, 5u, 19u, 1u, 4u, 1u));
    ASSERT_TRUE(ppIfBlockElseIfBranch.GetPpExpressionConst().HasRef());
    stTstVerifyToken(ppIfBlockElseIfBranch.GetTkTermThenConst(), stTokenType::ppKwThen,
        stLocation(65u, 4u, 23u, 1u, 4u, 14u));
    ASSERT_TRUE(ppIfBlockElseIfBranch.GetBlockConst().HasRef());
}
