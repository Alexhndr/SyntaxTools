#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/global_var_list_declaration.h"
#include "../../../src/core/ast_node/ast_nodes/global_var_list_declaration_element.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, GlobalVarListDeclarationElement) {
    const std::wstring inputString =
        L"Var VariableA, VariableB, VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnGlobalVarListDeclaration& globalVarListDeclaration = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsGlobalVarListDeclarationConst().Ref();
    const stAnGlobalVarListDeclarationElement& globalVarListDeclarationElement =
        globalVarListDeclaration.GetElementsConst()[1].Ref();
    
    stTstVerifyAstNode(globalVarListDeclarationElement, stAstNode::Type::globalVarListDeclarationElement,
        stLocation(24u, 11u, 6u, 3u, 0u, 24u));
    stTstVerifyObject(globalVarListDeclarationElement.GetParentConst().Ref(), globalVarListDeclaration);
    ASSERT_EQ(globalVarListDeclarationElement.GetIndex(), 1);
    stTstVerifyToken(globalVarListDeclarationElement.GetTkCommaConst(), stTokenType::comma,
        stLocation(24u, 1u, 6u, 1u, 0u, 24u));
    ASSERT_TRUE(globalVarListDeclarationElement.GetVarConst().HasRef());
}
