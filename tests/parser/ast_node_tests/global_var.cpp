#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/global_var.h"
#include "../../../src/core/ast_node/ast_nodes/global_var_list_declaration.h"
#include "../../../src/core/ast_node/ast_nodes/global_var_list_declaration_element.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, GlobalVar_ParentGlobalVarListDeclaration) {
    const std::wstring inputString =
        L"Var VariableA Export;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnGlobalVarListDeclaration& globalVarListDeclaration = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsGlobalVarListDeclarationConst().Ref();
    const stAnGlobalVar& globalVar = globalVarListDeclaration.GetVarConst().Ref();
    
    stTstVerifyAstNode(globalVar, stAstNode::Type::globalVar, stLocation(4u, 16u, 2u, 3u, 0u, 4u));
    stTstVerifyObject(globalVar.GetParentConst().GetType(),
        globalVar.GetParentConst().AsGlobalVarListDeclarationConst().Ref(), stAstNode::Type::globalVarListDeclaration,
        globalVarListDeclaration);
    stTstVerifyToken(globalVar.GetTkIdentifierConst(), stTokenType::identifier, stLocation(4u, 9u, 2u, 1u, 0u, 4u));
    stTstVerifyToken(globalVar.GetTkExportConst().Ref(), stTokenType::export_, stLocation(14u, 6u, 4u, 1u, 0u, 14u));
}


TEST(stParser, GlobalVar_ParentGlobalVarListDeclarationElement) {
    const std::wstring inputString =
        L"Var VariableA, VariableB Export;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnGlobalVarListDeclarationElement& globalVarListDeclarationElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsGlobalVarListDeclarationConst().Ref()
        .GetElementsConst()[0].Ref();
    const stAnGlobalVar& globalVar = globalVarListDeclarationElement.GetVarConst().Ref();
    
    stTstVerifyAstNode(globalVar, stAstNode::Type::globalVar, stLocation(15u, 16u, 5u, 3u, 0u, 15u));
    stTstVerifyObject(globalVar.GetParentConst().GetType(),
        globalVar.GetParentConst().AsGlobalVarListDeclarationElementConst().Ref(),
        stAstNode::Type::globalVarListDeclarationElement, globalVarListDeclarationElement);
    stTstVerifyToken(globalVar.GetTkIdentifierConst(), stTokenType::identifier, stLocation(15u, 9u, 5u, 1u, 0u, 15u));
    stTstVerifyToken(globalVar.GetTkExportConst().Ref(), stTokenType::export_, stLocation(25u, 6u, 7u, 1u, 0u, 25u));
}
