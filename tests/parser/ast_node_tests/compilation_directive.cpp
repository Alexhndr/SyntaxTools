#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/annotation.h"
#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/compilation_directive.h"
#include "../../../src/core/ast_node/ast_nodes/procedure_block.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, CompilationDirective_ValueAtClient) {
    const std::wstring inputString =
        L"&AtClient\n"
        "Procedure ProcedureA()\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnAnnotation& annotation = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref()
        .GetAnnotationConst().Ref();
    const stAnCompilationDirective& compilationDirective =
        annotation.GetValueConst().AsCompilationDirectiveConst().Ref();
    
    stTstVerifyAstNode(compilationDirective, stAstNode::Type::compilationDirective, stLocation(0u, 9u, 0u, 2u, 0u, 0u));
    stTstVerifyObject(compilationDirective.GetParentConst().Ref(), annotation);
    stTstVerifyToken(compilationDirective.GetTkDirectiveAmpersandConst(), stTokenType::anAmpersand,
        stLocation(0u, 1u, 0u, 1u, 0u, 0u));
    ASSERT_EQ(compilationDirective.GetValueConst().GetType(), stAnCompilationDirective::Value::Type::atClient);
    stTstVerifyToken(compilationDirective.GetValueConst().AsAtClientConst().Ref(), stTokenType::anKwAtClient,
        stLocation(1u, 8u, 1u, 1u, 0u, 1u));
}


TEST(stParser, CompilationDirective_ValueAtClientAtServer) {
    const std::wstring inputString =
        L"&AtClientAtServer\n"
        "Procedure ProcedureA()\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnAnnotation& annotation = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref()
        .GetAnnotationConst().Ref();
    const stAnCompilationDirective& compilationDirective =
        annotation.GetValueConst().AsCompilationDirectiveConst().Ref();
    
    stTstVerifyAstNode(compilationDirective, stAstNode::Type::compilationDirective,
        stLocation(0u, 17u, 0u, 2u, 0u, 0u));
    stTstVerifyObject(compilationDirective.GetParentConst().Ref(), annotation);
    stTstVerifyToken(compilationDirective.GetTkDirectiveAmpersandConst(), stTokenType::anAmpersand,
        stLocation(0u, 1u, 0u, 1u, 0u, 0u));
    ASSERT_EQ(compilationDirective.GetValueConst().GetType(),
        stAnCompilationDirective::Value::Type::atClientAtServer);
    stTstVerifyToken(compilationDirective.GetValueConst().AsAtClientAtServerConst().Ref(),
        stTokenType::anKwAtClientAtServer, stLocation(1u, 16u, 1u, 1u, 0u, 1u));
}


TEST(stParser, CompilationDirective_ValueAtClientAtServerNoContext) {
    const std::wstring inputString =
        L"&AtClientAtServerNoContext\n"
        "Procedure ProcedureA()\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnAnnotation& annotation = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref()
        .GetAnnotationConst().Ref();
    const stAnCompilationDirective& compilationDirective =
        annotation.GetValueConst().AsCompilationDirectiveConst().Ref();
    
    stTstVerifyAstNode(compilationDirective, stAstNode::Type::compilationDirective,
        stLocation(0u, 26u, 0u, 2u, 0u, 0u));
    stTstVerifyObject(compilationDirective.GetParentConst().Ref(), annotation);
    stTstVerifyToken(compilationDirective.GetTkDirectiveAmpersandConst(), stTokenType::anAmpersand,
        stLocation(0u, 1u, 0u, 1u, 0u, 0u));
    ASSERT_EQ(compilationDirective.GetValueConst().GetType(),
        stAnCompilationDirective::Value::Type::atClientAtServerNoContext);
    stTstVerifyToken(compilationDirective.GetValueConst().AsAtClientAtServerNoContextConst().Ref(),
        stTokenType::anKwAtClientAtServerNoContext, stLocation(1u, 25u, 1u, 1u, 0u, 1u));
}


TEST(stParser, CompilationDirective_ValueAtServer) {
    const std::wstring inputString =
        L"&AtServer\n"
        "Procedure ProcedureA()\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnAnnotation& annotation = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref()
        .GetAnnotationConst().Ref();
    const stAnCompilationDirective& compilationDirective =
        annotation.GetValueConst().AsCompilationDirectiveConst().Ref();
    
    stTstVerifyAstNode(compilationDirective, stAstNode::Type::compilationDirective, stLocation(0u, 9u, 0u, 2u, 0u, 0u));
    stTstVerifyObject(compilationDirective.GetParentConst().Ref(), annotation);
    stTstVerifyToken(compilationDirective.GetTkDirectiveAmpersandConst(), stTokenType::anAmpersand,
        stLocation(0u, 1u, 0u, 1u, 0u, 0u));
    ASSERT_EQ(compilationDirective.GetValueConst().GetType(), stAnCompilationDirective::Value::Type::atServer);
    stTstVerifyToken(compilationDirective.GetValueConst().AsAtServerConst().Ref(), stTokenType::anKwAtServer,
        stLocation(1u, 8u, 1u, 1u, 0u, 1u));
}


TEST(stParser, CompilationDirective_ValueAtServerNoContext) {
    const std::wstring inputString =
        L"&AtServerNoContext\n"
        "Procedure ProcedureA()\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnAnnotation& annotation = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref()
        .GetAnnotationConst().Ref();
    const stAnCompilationDirective& compilationDirective =
        annotation.GetValueConst().AsCompilationDirectiveConst().Ref();
    
    stTstVerifyAstNode(compilationDirective, stAstNode::Type::compilationDirective,
        stLocation(0u, 18u, 0u, 2u, 0u, 0u));
    stTstVerifyObject(compilationDirective.GetParentConst().Ref(), annotation);
    stTstVerifyToken(compilationDirective.GetTkDirectiveAmpersandConst(), stTokenType::anAmpersand,
        stLocation(0u, 1u, 0u, 1u, 0u, 0u));
    ASSERT_EQ(compilationDirective.GetValueConst().GetType(),
        stAnCompilationDirective::Value::Type::atServerNoContext);
    stTstVerifyToken(compilationDirective.GetValueConst().AsAtServerNoContextConst().Ref(),
        stTokenType::anKwAtServerNoContext, stLocation(1u, 17u, 1u, 1u, 0u, 1u));
}
