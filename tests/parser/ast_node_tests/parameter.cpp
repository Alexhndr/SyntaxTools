#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/parameter.h"
#include "../../../src/core/ast_node/ast_nodes/parameter_list_fragment.h"
#include "../../../src/core/ast_node/ast_nodes/parameter_list_fragment_element.h"
#include "../../../src/core/ast_node/ast_nodes/procedure_block.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, Parameter_ParentParameterListFragment) {
    const std::wstring inputString =
        L"Procedure ProcedureA(Val ArgumentA = 0)\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnParameterListFragment& parameterListFragment = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref()
        .GetParameterListFragmentConst().Ref();
    const stAnParameter& parameter = parameterListFragment.GetParameterConst().Ref();
    
    stTstVerifyAstNode(parameter, stAstNode::Type::parameter, stLocation(21u, 17u, 4u, 7u, 0u, 21u));
    stTstVerifyObject(parameter.GetParentConst().GetType(),
            parameter.GetParentConst().AsParameterListFragmentConst().Ref(),
        stAstNode::Type::parameterListFragment, parameterListFragment);
    stTstVerifyToken(parameter.GetTkValConst().Ref(), stTokenType::val, stLocation(21u, 3u, 4u, 1u, 0u, 21u));
    stTstVerifyToken(parameter.GetTkIdentifierConst(), stTokenType::identifier, stLocation(25u, 9u, 6u, 1u, 0u, 25u));
    ASSERT_TRUE(parameter.GetValueConst().HasRef());
}


TEST(stParser, Parameter_ParentParameterListFragmentElement) {
    const std::wstring inputString =
        L"Procedure ProcedureA(ArgumentA, Val ArgumentB = 0)\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnParameterListFragmentElement& parameterListFragmentElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref()
        .GetParameterListFragmentConst().Ref()
        .GetElementsConst()[0].Ref();
    const stAnParameter& parameter = parameterListFragmentElement.GetParameterConst().Ref();
    
    stTstVerifyAstNode(parameter, stAstNode::Type::parameter, stLocation(32u, 17u, 7u, 7u, 0u, 32u));
    stTstVerifyObject(parameter.GetParentConst().GetType(),
            parameter.GetParentConst().AsParameterListFragmentElementConst().Ref(),
        stAstNode::Type::parameterListFragmentElement, parameterListFragmentElement);
    stTstVerifyToken(parameter.GetTkValConst().Ref(), stTokenType::val, stLocation(32u, 3u, 7u, 1u, 0u, 32u));
    stTstVerifyToken(parameter.GetTkIdentifierConst(), stTokenType::identifier, stLocation(36u, 9u, 9u, 1u, 0u, 36u));
    ASSERT_TRUE(parameter.GetValueConst().HasRef());
}
