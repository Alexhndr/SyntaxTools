#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/expression.h"
#include "../../../src/core/ast_node/ast_nodes/parameter.h"
#include "../../../src/core/ast_node/ast_nodes/parameter_list_fragment.h"
#include "../../../src/core/ast_node/ast_nodes/parameter_value.h"
#include "../../../src/core/ast_node/ast_nodes/procedure_block.h"
#include "../../../src/core/ast_node/ast_nodes/setting_statement.h"
#include "../../../src/core/ast_node/ast_nodes/value.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, Value_ValueSignedFloat_ParentParameterValue) {
    const std::wstring inputString =
        L"Procedure ProcedureA(ArgumentA = -1)\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnParameterValue& parameterValue = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref()
        .GetParameterListFragmentConst().Ref()
        .GetParameterConst().Ref()
        .GetValueConst().Ref();
    const stAnValue& value = parameterValue.GetValueConst().Ref();
    
    stTstVerifyAstNode(value, stAstNode::Type::value, stLocation(33u, 2u, 8u, 1u, 0u, 33u));
    stTstVerifyObject(value.GetParentConst().GetType(), value.GetParentConst().AsParameterValueConst().Ref(),
        stAstNode::Type::parameterValue, parameterValue);
    ASSERT_EQ(value.GetValueConst().GetType(), stAnValue::Value::Type::signedFloat);
    stTstVerifyToken(value.GetValueConst().AsSignedFloatConst().Ref(), stTokenType::signedFloat,
        stLocation(33u, 2u, 8u, 1u, 0u, 33u));
}


TEST(stParser, Value_ValueSignedFloat_ParentExpression) {
    const std::wstring inputString =
        L"VariableA = -1;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    const stAnValue& value = expression.GetValueConst().AsValueConst().Ref();
    
    stTstVerifyAstNode(value, stAstNode::Type::value, stLocation(12u, 2u, 4u, 1u, 0u, 12u));
    stTstVerifyObject(value.GetParentConst().GetType(), value.GetParentConst().AsExpressionConst().Ref(),
        stAstNode::Type::expression, expression);
    ASSERT_EQ(value.GetValueConst().GetType(), stAnValue::Value::Type::signedFloat);
    stTstVerifyToken(value.GetValueConst().AsSignedFloatConst().Ref(), stTokenType::signedFloat,
        stLocation(12u, 2u, 4u, 1u, 0u, 12u));
}


TEST(stParser, Value_ValueDate) {
    const std::wstring inputString =
        L"Procedure ProcedureA(ArgumentA = \'00010101\')\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnParameterValue& parameterValue = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref()
        .GetParameterListFragmentConst().Ref()
        .GetParameterConst().Ref()
        .GetValueConst().Ref();
    const stAnValue& value = parameterValue.GetValueConst().Ref();
    
    stTstVerifyAstNode(value, stAstNode::Type::value, stLocation(33u, 10u, 8u, 1u, 0u, 33u));
    stTstVerifyObject(value.GetParentConst().GetType(), value.GetParentConst().AsParameterValueConst().Ref(),
        stAstNode::Type::parameterValue, parameterValue);
    ASSERT_EQ(value.GetValueConst().GetType(), stAnValue::Value::Type::date);
    stTstVerifyToken(value.GetValueConst().AsDateConst().Ref(), stTokenType::date,
        stLocation(33u, 10u, 8u, 1u, 0u, 33u));
}


TEST(stParser, Value_ValueFalse) {
    const std::wstring inputString =
        L"Procedure ProcedureA(ArgumentA = False)\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnParameterValue& parameterValue = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref()
        .GetParameterListFragmentConst().Ref()
        .GetParameterConst().Ref()
        .GetValueConst().Ref();
    const stAnValue& value = parameterValue.GetValueConst().Ref();
    
    stTstVerifyAstNode(value, stAstNode::Type::value, stLocation(33u, 5u, 8u, 1u, 0u, 33u));
    stTstVerifyObject(value.GetParentConst().GetType(), value.GetParentConst().AsParameterValueConst().Ref(),
        stAstNode::Type::parameterValue, parameterValue);
    ASSERT_EQ(value.GetValueConst().GetType(), stAnValue::Value::Type::false_);
    stTstVerifyToken(value.GetValueConst().AsFalseConst().Ref(), stTokenType::false_,
        stLocation(33u, 5u, 8u, 1u, 0u, 33u));
}


TEST(stParser, Value_ValueFloat) {
    const std::wstring inputString =
        L"Procedure ProcedureA(ArgumentA = 0)\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnParameterValue& parameterValue = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref()
        .GetParameterListFragmentConst().Ref()
        .GetParameterConst().Ref()
        .GetValueConst().Ref();
    const stAnValue& value = parameterValue.GetValueConst().Ref();
    
    stTstVerifyAstNode(value, stAstNode::Type::value, stLocation(33u, 1u, 8u, 1u, 0u, 33u));
    stTstVerifyObject(value.GetParentConst().GetType(), value.GetParentConst().AsParameterValueConst().Ref(),
        stAstNode::Type::parameterValue, parameterValue);
    ASSERT_EQ(value.GetValueConst().GetType(), stAnValue::Value::Type::float_);
    stTstVerifyToken(value.GetValueConst().AsFloatConst().Ref(), stTokenType::float_,
        stLocation(33u, 1u, 8u, 1u, 0u, 33u));
}


TEST(stParser, Value_ValueNull) {
    const std::wstring inputString =
        L"Procedure ProcedureA(ArgumentA = Null)\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnParameterValue& parameterValue = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref()
        .GetParameterListFragmentConst().Ref()
        .GetParameterConst().Ref()
        .GetValueConst().Ref();
    const stAnValue& value = parameterValue.GetValueConst().Ref();
    
    stTstVerifyAstNode(value, stAstNode::Type::value, stLocation(33u, 4u, 8u, 1u, 0u, 33u));
    stTstVerifyObject(value.GetParentConst().GetType(), value.GetParentConst().AsParameterValueConst().Ref(),
        stAstNode::Type::parameterValue, parameterValue);
    ASSERT_EQ(value.GetValueConst().GetType(), stAnValue::Value::Type::null);
    stTstVerifyToken(value.GetValueConst().AsNullConst().Ref(), stTokenType::null,
        stLocation(33u, 4u, 8u, 1u, 0u, 33u));
}


TEST(stParser, Value_ValueString) {
    const std::wstring inputString =
        L"Procedure ProcedureA(ArgumentA = \"String\")\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnParameterValue& parameterValue = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref()
        .GetParameterListFragmentConst().Ref()
        .GetParameterConst().Ref()
        .GetValueConst().Ref();
    const stAnValue& value = parameterValue.GetValueConst().Ref();
    
    stTstVerifyAstNode(value, stAstNode::Type::value, stLocation(33u, 8u, 8u, 1u, 0u, 33u));
    stTstVerifyObject(value.GetParentConst().GetType(), value.GetParentConst().AsParameterValueConst().Ref(),
        stAstNode::Type::parameterValue, parameterValue);
    ASSERT_EQ(value.GetValueConst().GetType(), stAnValue::Value::Type::string);
    ASSERT_TRUE(value.GetValueConst().AsStringConst().HasRef());
}


TEST(stParser, Value_ValueTrue) {
    const std::wstring inputString =
        L"Procedure ProcedureA(ArgumentA = True)\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnParameterValue& parameterValue = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref()
        .GetParameterListFragmentConst().Ref()
        .GetParameterConst().Ref()
        .GetValueConst().Ref();
    const stAnValue& value = parameterValue.GetValueConst().Ref();
    
    stTstVerifyAstNode(value, stAstNode::Type::value, stLocation(33u, 4u, 8u, 1u, 0u, 33u));
    stTstVerifyObject(value.GetParentConst().GetType(), value.GetParentConst().AsParameterValueConst().Ref(),
        stAstNode::Type::parameterValue, parameterValue);
    ASSERT_EQ(value.GetValueConst().GetType(), stAnValue::Value::Type::true_);
    stTstVerifyToken(value.GetValueConst().AsTrueConst().Ref(), stTokenType::true_,
        stLocation(33u, 4u, 8u, 1u, 0u, 33u));
}


TEST(stParser, Value_ValueUndefined) {
    const std::wstring inputString =
        L"Procedure ProcedureA(ArgumentA = Undefined)\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnParameterValue& parameterValue = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref()
        .GetParameterListFragmentConst().Ref()
        .GetParameterConst().Ref()
        .GetValueConst().Ref();
    const stAnValue& value = parameterValue.GetValueConst().Ref();
    
    stTstVerifyAstNode(value, stAstNode::Type::value, stLocation(33u, 9u, 8u, 1u, 0u, 33u));
    stTstVerifyObject(value.GetParentConst().GetType(), value.GetParentConst().AsParameterValueConst().Ref(),
        stAstNode::Type::parameterValue, parameterValue);
    ASSERT_EQ(value.GetValueConst().GetType(), stAnValue::Value::Type::undefined);
    stTstVerifyToken(value.GetValueConst().AsUndefinedConst().Ref(), stTokenType::undefined,
        stLocation(33u, 9u, 8u, 1u, 0u, 33u));
}
