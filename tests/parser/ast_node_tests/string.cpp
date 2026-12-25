#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/parameter.h"
#include "../../../src/core/ast_node/ast_nodes/parameter_list_fragment.h"
#include "../../../src/core/ast_node/ast_nodes/parameter_value.h"
#include "../../../src/core/ast_node/ast_nodes/procedure_block.h"
#include "../../../src/core/ast_node/ast_nodes/string.h"
#include "../../../src/core/ast_node/ast_nodes/value.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, String_ValueMultilineString) {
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
    
    const stAnValue& value = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref()
        .GetParameterListFragmentConst().Ref()
        .GetParameterConst().Ref()
        .GetValueConst().Ref()
        .GetValueConst().Ref();
    const stAnString& string = value.GetValueConst().AsStringConst().Ref();
    
    stTstVerifyAstNode(string, stAstNode::Type::string, stLocation(33u, 54u, 8u, 10u, 0u, 33u));
    stTstVerifyObject(string.GetParentConst().Ref(), value);
    ASSERT_EQ(string.GetValueConst().GetType(), stAnString::Value::Type::multiline);
    ASSERT_TRUE(string.GetValueConst().AsMultilineStringConst().HasRef());
}


TEST(stParser, String_ValueSingleLineString) {
    const std::wstring inputString =
        L"Procedure ProcedureA(ArgumentA = \"String\")\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnValue& value = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref()
        .GetParameterListFragmentConst().Ref()
        .GetParameterConst().Ref()
        .GetValueConst().Ref()
        .GetValueConst().Ref();
    const stAnString& string = value.GetValueConst().AsStringConst().Ref();
    
    stTstVerifyAstNode(string, stAstNode::Type::string, stLocation(33u, 8u, 8u, 1u, 0u, 33u));
    stTstVerifyObject(string.GetParentConst().Ref(), value);
    ASSERT_EQ(string.GetValueConst().GetType(), stAnString::Value::Type::singleLine);
    stTstVerifyToken(string.GetValueConst().AsSingleLineStringConst().Ref(), stTokenType::singleLineString,
        stLocation(33u, 8u, 8u, 1u, 0u, 33u));
}
