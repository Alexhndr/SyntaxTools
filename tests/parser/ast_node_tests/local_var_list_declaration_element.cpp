#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/function_block.h"
#include "../../../src/core/ast_node/ast_nodes/local_var_list_declaration.h"
#include "../../../src/core/ast_node/ast_nodes/local_var_list_declaration_element.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, LocalVarListDeclarationElement) {
    const std::wstring inputString =
        L"Function FunctionA()\n"
        "\t\n"
        "\tVar VariableA, VariableB, VariableC;"
        "\t\n"
        "EndFunction";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnLocalVarListDeclaration& localVarListDeclaration = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsFunctionBlockConst().Ref()
        .GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsLocalVarListDeclarationConst().Ref();
    const stAnLocalVarListDeclarationElement& localVarListDeclarationElement =
        localVarListDeclaration.GetElementsConst()[1].Ref();
    
    stTstVerifyAstNode(localVarListDeclarationElement, stAstNode::Type::localVarListDeclarationElement,
        stLocation(48u, 11u, 15u, 3u, 2u, 25u));
    stTstVerifyObject(localVarListDeclarationElement.GetParentConst().Ref(), localVarListDeclaration);
    ASSERT_EQ(localVarListDeclarationElement.GetIndex(), 1);
    stTstVerifyToken(localVarListDeclarationElement.GetTkCommaConst(), stTokenType::comma,
        stLocation(48u, 1u, 15u, 1u, 2u, 25u));
    ASSERT_TRUE(localVarListDeclarationElement.GetVarConst().HasRef());
}
