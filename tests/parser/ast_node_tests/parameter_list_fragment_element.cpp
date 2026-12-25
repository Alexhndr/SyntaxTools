#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/parameter_list_fragment.h"
#include "../../../src/core/ast_node/ast_nodes/parameter_list_fragment_element.h"
#include "../../../src/core/ast_node/ast_nodes/procedure_block.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, ParameterListFragmentElement) {
    const std::wstring inputString =
        L"Procedure ProcedureA(ArgumentA, ArgumentB, ArgumentC)\n"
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
    const stAnParameterListFragmentElement& parameterListFragmentElement =
        parameterListFragment.GetElementsConst()[1].Ref();
    
    stTstVerifyAstNode(parameterListFragmentElement, stAstNode::Type::parameterListFragmentElement,
        stLocation(41u, 11u, 8u, 3u, 0u, 41u));
    stTstVerifyObject(parameterListFragmentElement.GetParentConst().Ref(), parameterListFragment);
    ASSERT_EQ(parameterListFragmentElement.GetIndex(), 1);
    stTstVerifyToken(parameterListFragmentElement.GetTkCommaConst(), stTokenType::comma,
        stLocation(41u, 1u, 8u, 1u, 0u, 41u));
    ASSERT_TRUE(parameterListFragmentElement.GetParameterConst().HasRef());
}
