#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/pp_if_block.h"
#include "../../../src/core/ast_node/ast_nodes/pp_if_block_else_branch.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, PpIfBlockElseBranch) {
    const std::wstring inputString =
        L"#If Server Then\n"
        "\t\n"
        "#Else\n"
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
    const stAnPpIfBlockElseBranch& ppIfBlockElseBranch = ppIfBlock.GetElseBranchConst().Ref();
    
    stTstVerifyAstNode(ppIfBlockElseBranch, stAstNode::Type::ppIfBlockElseBranch,
        stLocation(18u, 23u, 9u, 12u, 2u, 0u));
    stTstVerifyObject(ppIfBlockElseBranch.GetParentConst().Ref(), ppIfBlock);
    stTstVerifyToken(ppIfBlockElseBranch.GetTkTermNumberSignConst(), stTokenType::ppNumberSign,
        stLocation(18u, 1u, 9u, 1u, 2u, 0u));
    stTstVerifyToken(ppIfBlockElseBranch.GetTkTermElseConst(), stTokenType::ppKwElse,
        stLocation(19u, 4u, 10u, 1u, 2u, 1u));
    ASSERT_TRUE(ppIfBlockElseBranch.GetBlockConst().HasRef());
}
