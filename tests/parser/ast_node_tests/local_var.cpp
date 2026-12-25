#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/function_block.h"
#include "../../../src/core/ast_node/ast_nodes/local_var.h"
#include "../../../src/core/ast_node/ast_nodes/local_var_list_declaration.h"
#include "../../../src/core/ast_node/ast_nodes/local_var_list_declaration_element.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, LocalVar_ParentLocalVarListDeclaration) {
    const std::wstring inputString =
        L"Function FunctionA()\n"
        "\t\n"
        "\tVar VariableA;"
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
    const stAnLocalVar& localVar = localVarListDeclaration.GetVarConst().Ref();
    
    stTstVerifyAstNode(localVar, stAstNode::Type::localVar, stLocation(28u, 9u, 11u, 1u, 2u, 5u));
    stTstVerifyObject(localVar.GetParentConst().GetType(),
        localVar.GetParentConst().AsLocalVarListDeclarationConst().Ref(), stAstNode::Type::localVarListDeclaration,
        localVarListDeclaration);
    stTstVerifyToken(localVar.GetTkIdentifierConst(), stTokenType::identifier, stLocation(28u, 9u, 11u, 1u, 2u, 5u));
}


TEST(stParser, LocalVar_ParentLocalVarListDeclarationElement) {
    const std::wstring inputString =
        L"Function FunctionA()\n"
        "\t\n"
        "\tVar VariableA, VariableB;"
        "\t\n"
        "EndFunction";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnLocalVarListDeclarationElement& localVarListDeclarationElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsFunctionBlockConst().Ref()
        .GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsLocalVarListDeclarationConst().Ref()
        .GetElementsConst()[0].Ref();
    const stAnLocalVar& localVar = localVarListDeclarationElement.GetVarConst().Ref();
    
    stTstVerifyAstNode(localVar, stAstNode::Type::localVar, stLocation(39u, 9u, 14u, 1u, 2u, 16u));
    stTstVerifyObject(localVar.GetParentConst().GetType(),
        localVar.GetParentConst().AsLocalVarListDeclarationElementConst().Ref(),
        stAstNode::Type::localVarListDeclarationElement, localVarListDeclarationElement);
    stTstVerifyToken(localVar.GetTkIdentifierConst(), stTokenType::identifier, stLocation(39u, 9u, 14u, 1u, 2u, 16u));
}
