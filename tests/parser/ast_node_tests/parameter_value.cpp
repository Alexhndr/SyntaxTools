#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/parameter.h"
#include "../../../src/core/ast_node/ast_nodes/parameter_list_fragment.h"
#include "../../../src/core/ast_node/ast_nodes/parameter_value.h"
#include "../../../src/core/ast_node/ast_nodes/procedure_block.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, ParameterValue) {
    const std::wstring inputString =
        L"Procedure ProcedureA(Val ArgumentA = 0)\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnParameter& parameter = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref()
        .GetParameterListFragmentConst().Ref()
        .GetParameterConst().Ref();
    const stAnParameterValue& parameterValue = parameter.GetValueConst().Ref();
    
    stTstVerifyAstNode(parameterValue, stAstNode::Type::parameterValue, stLocation(35u, 3u, 8u, 3u, 0u, 35u));
    stTstVerifyObject(parameterValue.GetParentConst().Ref(), parameter);
    stTstVerifyToken(parameterValue.GetTkEqualsConst(), stTokenType::equals, stLocation(35u, 1u, 8u, 1u, 0u, 35u));
    ASSERT_TRUE(parameterValue.GetValueConst().HasRef());
}
