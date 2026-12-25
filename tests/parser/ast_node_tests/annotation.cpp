#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/annotation.h"
#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/function_block.h"
#include "../../../src/core/ast_node/ast_nodes/procedure_block.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, Annotation_ValueCompilationDirective_ParentFunctionBlock) {
    const std::wstring inputString =
        L"&AtServer\n"
        "Function FunctionA()\n"
        "\t\n"
        "EndFunction";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnFunctionBlock& functionBlock = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsFunctionBlockConst().Ref();
    const stAnAnnotation& annotation = functionBlock.GetAnnotationConst().Ref();
    
    stTstVerifyAstNode(annotation, stAstNode::Type::annotation, stLocation(0u, 9u, 0u, 2u, 0u, 0u));
    stTstVerifyObject(annotation.GetParentConst().GetType(), annotation.GetParentConst().AsFunctionBlockConst().Ref(),
        stAstNode::Type::functionBlock, functionBlock);
    ASSERT_EQ(annotation.GetValueConst().GetType(), stAnAnnotation::Value::Type::compilationDirective);
    ASSERT_TRUE(annotation.GetValueConst().AsCompilationDirectiveConst().HasRef());
}


TEST(stParser, Annotation_ValueCompilationDirective_ParentProcedureBlock) {
    const std::wstring inputString =
        L"&AtServer\n"
        "Procedure ProcedureA()\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnProcedureBlock& procedureBlock = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref();
    const stAnAnnotation& annotation = procedureBlock.GetAnnotationConst().Ref();
    
    stTstVerifyAstNode(annotation, stAstNode::Type::annotation, stLocation(0u, 9u, 0u, 2u, 0u, 0u));
    stTstVerifyObject(annotation.GetParentConst().GetType(), annotation.GetParentConst().AsProcedureBlockConst().Ref(),
        stAstNode::Type::procedureBlock, procedureBlock);
    ASSERT_EQ(annotation.GetValueConst().GetType(), stAnAnnotation::Value::Type::compilationDirective);
    ASSERT_TRUE(annotation.GetValueConst().AsCompilationDirectiveConst().HasRef());
}


TEST(stParser, Annotation_ValueFuncProcInterception) {
    const std::wstring inputString =
        L"&Before(\"ProcedureA\")\n"
        "Procedure ProcedureB()\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnProcedureBlock& procedureBlock = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref();
    const stAnAnnotation& annotation = procedureBlock.GetAnnotationConst().Ref();
    
    stTstVerifyAstNode(annotation, stAstNode::Type::annotation, stLocation(0u, 21u, 0u, 5u, 0u, 0u));
    stTstVerifyObject(annotation.GetParentConst().GetType(), annotation.GetParentConst().AsProcedureBlockConst().Ref(),
        stAstNode::Type::procedureBlock, procedureBlock);
    ASSERT_EQ(annotation.GetValueConst().GetType(), stAnAnnotation::Value::Type::funcProcInterception);
    ASSERT_TRUE(annotation.GetValueConst().AsFuncProcInterceptionConst().HasRef());
}
