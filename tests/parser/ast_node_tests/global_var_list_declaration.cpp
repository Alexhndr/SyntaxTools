#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/global_var_list_declaration.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, GlobalVarListDeclaration) {
    const std::wstring inputString =
        L"Var VariableA, VariableB, VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnGlobalVarListDeclaration& globalVarListDeclaration =
        blockElement.GetValueConst().AsGlobalVarListDeclarationConst().Ref();
    
    stTstVerifyAstNode(globalVarListDeclaration, stAstNode::Type::globalVarListDeclaration,
        stLocation(0u, 36u, 0u, 10u, 0u, 0u));
    stTstVerifyObject(globalVarListDeclaration.GetParentConst().Ref(), blockElement);
    stTstVerifyToken(globalVarListDeclaration.GetTkVarConst(), stTokenType::var, stLocation(0u, 3u, 0u, 1u, 0u, 0u));
    ASSERT_TRUE(globalVarListDeclaration.GetVarConst().HasRef());
    ASSERT_EQ(globalVarListDeclaration.GetElementsConst().Length(), 2);
    stTstVerifyToken(globalVarListDeclaration.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(35u, 1u, 9u, 1u, 0u, 35u));
}
