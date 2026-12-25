#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/pp_expression.h"
#include "../../../src/core/ast_node/ast_nodes/pp_if_block.h"
#include "../../../src/core/ast_node/ast_nodes/pp_value.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, PpValue_ValueAtClient) {
    const std::wstring inputString =
        L"#If AtClient Then\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpExpression& ppExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref()
        .GetPpExpressionConst().Ref();
    const stAnPpValue& ppValue = ppExpression.GetValueConst().AsPpValueConst().Ref();
    
    stTstVerifyAstNode(ppValue, stAstNode::Type::ppValue, stLocation(4u, 8u, 3u, 1u, 0u, 4u));
    stTstVerifyObject(ppValue.GetParentConst().Ref(), ppExpression);
    ASSERT_EQ(ppValue.GetValueConst().GetType(), stAnPpValue::Value::Type::atClient);
    stTstVerifyToken(ppValue.GetValueConst().AsAtClientConst().Ref(), stTokenType::ppKwAtClient,
        stLocation(4u, 8u, 3u, 1u, 0u, 4u));
}


TEST(stParser, PpValue_ValueAtServer) {
    const std::wstring inputString =
        L"#If AtServer Then\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpExpression& ppExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref()
        .GetPpExpressionConst().Ref();
    const stAnPpValue& ppValue = ppExpression.GetValueConst().AsPpValueConst().Ref();
    
    stTstVerifyAstNode(ppValue, stAstNode::Type::ppValue, stLocation(4u, 8u, 3u, 1u, 0u, 4u));
    stTstVerifyObject(ppValue.GetParentConst().Ref(), ppExpression);
    ASSERT_EQ(ppValue.GetValueConst().GetType(), stAnPpValue::Value::Type::atServer);
    stTstVerifyToken(ppValue.GetValueConst().AsAtServerConst().Ref(), stTokenType::ppKwAtServer,
        stLocation(4u, 8u, 3u, 1u, 0u, 4u));
}


TEST(stParser, PpValue_ValueClient) {
    const std::wstring inputString =
        L"#If Client Then\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpExpression& ppExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref()
        .GetPpExpressionConst().Ref();
    const stAnPpValue& ppValue = ppExpression.GetValueConst().AsPpValueConst().Ref();
    
    stTstVerifyAstNode(ppValue, stAstNode::Type::ppValue, stLocation(4u, 6u, 3u, 1u, 0u, 4u));
    stTstVerifyObject(ppValue.GetParentConst().Ref(), ppExpression);
    ASSERT_EQ(ppValue.GetValueConst().GetType(), stAnPpValue::Value::Type::client);
    stTstVerifyToken(ppValue.GetValueConst().AsClientConst().Ref(), stTokenType::ppKwClient,
        stLocation(4u, 6u, 3u, 1u, 0u, 4u));
}


TEST(stParser, PpValue_ValueExternalConnection) {
    const std::wstring inputString =
        L"#If ExternalConnection Then\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpExpression& ppExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref()
        .GetPpExpressionConst().Ref();
    const stAnPpValue& ppValue = ppExpression.GetValueConst().AsPpValueConst().Ref();
    
    stTstVerifyAstNode(ppValue, stAstNode::Type::ppValue, stLocation(4u, 18u, 3u, 1u, 0u, 4u));
    stTstVerifyObject(ppValue.GetParentConst().Ref(), ppExpression);
    ASSERT_EQ(ppValue.GetValueConst().GetType(), stAnPpValue::Value::Type::externalConnection);
    stTstVerifyToken(ppValue.GetValueConst().AsExternalConnectionConst().Ref(), stTokenType::ppKwExternalConnection,
        stLocation(4u, 18u, 3u, 1u, 0u, 4u));
}


TEST(stParser, PpValue_ValueMobileAppClient) {
    const std::wstring inputString =
        L"#If MobileAppClient Then\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpExpression& ppExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref()
        .GetPpExpressionConst().Ref();
    const stAnPpValue& ppValue = ppExpression.GetValueConst().AsPpValueConst().Ref();
    
    stTstVerifyAstNode(ppValue, stAstNode::Type::ppValue, stLocation(4u, 15u, 3u, 1u, 0u, 4u));
    stTstVerifyObject(ppValue.GetParentConst().Ref(), ppExpression);
    ASSERT_EQ(ppValue.GetValueConst().GetType(), stAnPpValue::Value::Type::mobileAppClient);
    stTstVerifyToken(ppValue.GetValueConst().AsMobileAppClientConst().Ref(), stTokenType::ppKwMobileAppClient,
        stLocation(4u, 15u, 3u, 1u, 0u, 4u));
}


TEST(stParser, PpValue_ValueMobileAppServer) {
    const std::wstring inputString =
        L"#If MobileAppServer Then\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpExpression& ppExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref()
        .GetPpExpressionConst().Ref();
    const stAnPpValue& ppValue = ppExpression.GetValueConst().AsPpValueConst().Ref();
    
    stTstVerifyAstNode(ppValue, stAstNode::Type::ppValue, stLocation(4u, 15u, 3u, 1u, 0u, 4u));
    stTstVerifyObject(ppValue.GetParentConst().Ref(), ppExpression);
    ASSERT_EQ(ppValue.GetValueConst().GetType(), stAnPpValue::Value::Type::mobileAppServer);
    stTstVerifyToken(ppValue.GetValueConst().AsMobileAppServerConst().Ref(), stTokenType::ppKwMobileAppServer,
        stLocation(4u, 15u, 3u, 1u, 0u, 4u));
}


TEST(stParser, PpValue_ValueServer) {
    const std::wstring inputString =
        L"#If Server Then\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpExpression& ppExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref()
        .GetPpExpressionConst().Ref();
    const stAnPpValue& ppValue = ppExpression.GetValueConst().AsPpValueConst().Ref();
    
    stTstVerifyAstNode(ppValue, stAstNode::Type::ppValue, stLocation(4u, 6u, 3u, 1u, 0u, 4u));
    stTstVerifyObject(ppValue.GetParentConst().Ref(), ppExpression);
    ASSERT_EQ(ppValue.GetValueConst().GetType(), stAnPpValue::Value::Type::server);
    stTstVerifyToken(ppValue.GetValueConst().AsServerConst().Ref(), stTokenType::ppKwServer,
        stLocation(4u, 6u, 3u, 1u, 0u, 4u));
}


TEST(stParser, PpValue_ValueThickClientManagedApplication) {
    const std::wstring inputString =
        L"#If ThickClientManagedApplication Then\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpExpression& ppExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref()
        .GetPpExpressionConst().Ref();
    const stAnPpValue& ppValue = ppExpression.GetValueConst().AsPpValueConst().Ref();
    
    stTstVerifyAstNode(ppValue, stAstNode::Type::ppValue, stLocation(4u, 29u, 3u, 1u, 0u, 4u));
    stTstVerifyObject(ppValue.GetParentConst().Ref(), ppExpression);
    ASSERT_EQ(ppValue.GetValueConst().GetType(), stAnPpValue::Value::Type::thickClientManagedApp);
    stTstVerifyToken(ppValue.GetValueConst().AsThickClientManagedAppConst().Ref(),
        stTokenType::ppKwThickClientManagedApp, stLocation(4u, 29u, 3u, 1u, 0u, 4u));
}


TEST(stParser, PpValue_ValueThickClientOrdinaryApplication) {
    const std::wstring inputString =
        L"#If ThickClientOrdinaryApplication Then\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpExpression& ppExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref()
        .GetPpExpressionConst().Ref();
    const stAnPpValue& ppValue = ppExpression.GetValueConst().AsPpValueConst().Ref();
    
    stTstVerifyAstNode(ppValue, stAstNode::Type::ppValue, stLocation(4u, 30u, 3u, 1u, 0u, 4u));
    stTstVerifyObject(ppValue.GetParentConst().Ref(), ppExpression);
    ASSERT_EQ(ppValue.GetValueConst().GetType(), stAnPpValue::Value::Type::thickClientOrdinaryApp);
    stTstVerifyToken(ppValue.GetValueConst().AsThickClientOrdinaryAppConst().Ref(),
        stTokenType::ppKwThickClientOrdinaryApp, stLocation(4u, 30u, 3u, 1u, 0u, 4u));
}


TEST(stParser, PpValue_ValueThinClient) {
    const std::wstring inputString =
        L"#If ThinClient Then\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpExpression& ppExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref()
        .GetPpExpressionConst().Ref();
    const stAnPpValue& ppValue = ppExpression.GetValueConst().AsPpValueConst().Ref();
    
    stTstVerifyAstNode(ppValue, stAstNode::Type::ppValue, stLocation(4u, 10u, 3u, 1u, 0u, 4u));
    stTstVerifyObject(ppValue.GetParentConst().Ref(), ppExpression);
    ASSERT_EQ(ppValue.GetValueConst().GetType(), stAnPpValue::Value::Type::thinClient);
    stTstVerifyToken(ppValue.GetValueConst().AsThinClientConst().Ref(), stTokenType::ppKwThinClient,
        stLocation(4u, 10u, 3u, 1u, 0u, 4u));
}


TEST(stParser, PpValue_ValueWebClient) {
    const std::wstring inputString =
        L"#If WebClient Then\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpExpression& ppExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref()
        .GetPpExpressionConst().Ref();
    const stAnPpValue& ppValue = ppExpression.GetValueConst().AsPpValueConst().Ref();
    
    stTstVerifyAstNode(ppValue, stAstNode::Type::ppValue, stLocation(4u, 9u, 3u, 1u, 0u, 4u));
    stTstVerifyObject(ppValue.GetParentConst().Ref(), ppExpression);
    ASSERT_EQ(ppValue.GetValueConst().GetType(), stAnPpValue::Value::Type::webClient);
    stTstVerifyToken(ppValue.GetValueConst().AsWebClientConst().Ref(), stTokenType::ppKwWebClient,
        stLocation(4u, 9u, 3u, 1u, 0u, 4u));
}
