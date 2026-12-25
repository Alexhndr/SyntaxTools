#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/multiline_string.h"
#include "../../../src/core/ast_node/ast_nodes/multiline_string_element.h"
#include "../../../src/core/ast_node/ast_nodes/parameter.h"
#include "../../../src/core/ast_node/ast_nodes/parameter_list_fragment.h"
#include "../../../src/core/ast_node/ast_nodes/parameter_value.h"
#include "../../../src/core/ast_node/ast_nodes/procedure_block.h"
#include "../../../src/core/ast_node/ast_nodes/string.h"
#include "../../../src/core/ast_node/ast_nodes/value.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, MultilineStringElement) {
    const std::wstring inputString =
        L"Procedure ProcedureA(ArgumentA = \"Beginning\n"
        "\t|Continuation A\n"
        "\t|Continuation B\n"
        "\t|Ending\")\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnMultilineString& multilineString = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref()
        .GetParameterListFragmentConst().Ref()
        .GetParameterConst().Ref()
        .GetValueConst().Ref()
        .GetValueConst().Ref()
        .GetValueConst().AsStringConst().Ref()
        .GetValueConst().AsMultilineStringConst().Ref();
    const stAnMultilineStringElement& multilineStringElement = multilineString.GetElementsConst()[1].Ref();
    
    stTstVerifyAstNode(multilineStringElement, stAstNode::Type::multilineStringElement,
        stLocation(62u, 15u, 14u, 1u, 2u, 1u));
    stTstVerifyObject(multilineStringElement.GetParentConst().Ref(), multilineString);
    ASSERT_EQ(multilineStringElement.GetIndex(), 1);
    stTstVerifyToken(multilineStringElement.GetTkContinuationConst(), stTokenType::stringContinuation,
        stLocation(62u, 15u, 14u, 1u, 2u, 1u));
}
