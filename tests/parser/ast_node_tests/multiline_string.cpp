#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/multiline_string.h"
#include "../../../src/core/ast_node/ast_nodes/parameter.h"
#include "../../../src/core/ast_node/ast_nodes/parameter_list_fragment.h"
#include "../../../src/core/ast_node/ast_nodes/parameter_value.h"
#include "../../../src/core/ast_node/ast_nodes/procedure_block.h"
#include "../../../src/core/ast_node/ast_nodes/string.h"
#include "../../../src/core/ast_node/ast_nodes/value.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, MultilineString) {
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
    
    const stAnString& string = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref()
        .GetParameterListFragmentConst().Ref()
        .GetParameterConst().Ref()
        .GetValueConst().Ref()
        .GetValueConst().Ref()
        .GetValueConst().AsStringConst().Ref();
    const stAnMultilineString& multilineString = string.GetValueConst().AsMultilineStringConst().Ref();
    
    stTstVerifyAstNode(multilineString, stAstNode::Type::multilineString, stLocation(33u, 54u, 8u, 10u, 0u, 33u));
    stTstVerifyObject(multilineString.GetParentConst().Ref(), string);
    stTstVerifyToken(multilineString.GetTkBeginningConst(), stTokenType::stringBeginning,
        stLocation(33u, 10u, 8u, 1u, 0u, 33u));
    ASSERT_EQ(multilineString.GetElementsConst().Length(), 2);
    stTstVerifyToken(multilineString.GetTkEndingConst(), stTokenType::stringEnding,
        stLocation(79u, 8u, 17u, 1u, 3u, 1u));
}
