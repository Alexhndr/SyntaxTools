#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, Ast) {
    const std::wstring inputString =
        L"#Region RegionA\n"
        "\n"
        "#EndRegion";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    stTstVerifyAstNode(ast, stAstNode::Type::root, stLocation(0u, 27u, 0u, 8u, 0u, 0u));
    ASSERT_TRUE(ast.GetBlockConst().HasRef());
}
