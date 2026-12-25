#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/function_block.h"
#include "../../../src/core/ast_node/ast_nodes/local_var_list_declaration.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, LocalVarListDeclaration) {
    const std::wstring inputString =
        L"Function FunctionA()\n"
        "\t\n"
        "\tVar VariableA, VariableB, VariableC;\n"
        "\t\n"
        "EndFunction";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsFunctionBlockConst().Ref()
        .GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnLocalVarListDeclaration& localVarListDeclaration =
        blockElement.GetValueConst().AsLocalVarListDeclarationConst().Ref();
    
    stTstVerifyAstNode(localVarListDeclaration, stAstNode::Type::localVarListDeclaration,
        stLocation(24u, 36u, 9u, 10u, 2u, 1u));
    stTstVerifyObject(localVarListDeclaration.GetParentConst().Ref(), blockElement);
    stTstVerifyToken(localVarListDeclaration.GetTkVarConst(), stTokenType::var, stLocation(24u, 3u, 9u, 1u, 2u, 1u));
    ASSERT_TRUE(localVarListDeclaration.GetVarConst().HasRef());
    ASSERT_EQ(localVarListDeclaration.GetElementsConst().Length(), 2);
    stTstVerifyToken(localVarListDeclaration.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(59u, 1u, 18u, 1u, 2u, 36u));
}
