#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/annotation.h"
#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/func_proc_interception.h"
#include "../../../src/core/ast_node/ast_nodes/procedure_block.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, FuncProcInterception_ValueAfter) {
    const std::wstring inputString =
        L"&After(\"ProcedureA\")\n"
        "Procedure ProcedureB()\n"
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
    const stAnFuncProcInterception& funcProcInterception =
        annotation.GetValueConst().AsFuncProcInterceptionConst().Ref();
    
    stTstVerifyAstNode(funcProcInterception, stAstNode::Type::funcProcInterception,
        stLocation(0u, 20u, 0u, 5u, 0u, 0u));
    stTstVerifyObject(funcProcInterception.GetParentConst().Ref(), annotation);
    stTstVerifyToken(funcProcInterception.GetTkDirAmpersandConst(), stTokenType::anAmpersand,
        stLocation(0u, 1u, 0u, 1u, 0u, 0u));
    ASSERT_EQ(funcProcInterception.GetValueConst().GetType(), stAnFuncProcInterception::Value::Type::after);
    stTstVerifyToken(funcProcInterception.GetValueConst().AsAfterConst().Ref(), stTokenType::anKwAfter,
        stLocation(1u, 5u, 1u, 1u, 0u, 1u));
    stTstVerifyToken(funcProcInterception.GetTkDirLeftParenthesisConst(), stTokenType::anLeftParenthesis,
        stLocation(6u, 1u, 2u, 1u, 0u, 6u));
    stTstVerifyToken(funcProcInterception.GetTkDirStringConst(), stTokenType::anString,
        stLocation(7u, 12u, 3u, 1u, 0u, 7u));
    stTstVerifyToken(funcProcInterception.GetTkDirRightParenthesisConst(), stTokenType::anRightParenthesis,
        stLocation(19u, 1u, 4u, 1u, 0u, 19u));
}


TEST(stParser, FuncProcInterception_ValueBefore) {
    const std::wstring inputString =
        L"&Before(\"ProcedureA\")\n"
        "Procedure ProcedureB()\n"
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
    const stAnFuncProcInterception& funcProcInterception =
        annotation.GetValueConst().AsFuncProcInterceptionConst().Ref();
    
    stTstVerifyAstNode(funcProcInterception, stAstNode::Type::funcProcInterception,
        stLocation(0u, 21u, 0u, 5u, 0u, 0u));
    stTstVerifyObject(funcProcInterception.GetParentConst().Ref(), annotation);
    stTstVerifyToken(funcProcInterception.GetTkDirAmpersandConst(), stTokenType::anAmpersand,
        stLocation(0u, 1u, 0u, 1u, 0u, 0u));
    ASSERT_EQ(funcProcInterception.GetValueConst().GetType(), stAnFuncProcInterception::Value::Type::before);
    stTstVerifyToken(funcProcInterception.GetValueConst().AsBeforeConst().Ref(), stTokenType::anKwBefore,
        stLocation(1u, 6u, 1u, 1u, 0u, 1u));
    stTstVerifyToken(funcProcInterception.GetTkDirLeftParenthesisConst(), stTokenType::anLeftParenthesis,
        stLocation(7u, 1u, 2u, 1u, 0u, 7u));
    stTstVerifyToken(funcProcInterception.GetTkDirStringConst(), stTokenType::anString,
        stLocation(8u, 12u, 3u, 1u, 0u, 8u));
    stTstVerifyToken(funcProcInterception.GetTkDirRightParenthesisConst(), stTokenType::anRightParenthesis,
        stLocation(20u, 1u, 4u, 1u, 0u, 20u));
}


TEST(stParser, FuncProcInterception_ValueInstead) {
    const std::wstring inputString =
        L"&Instead(\"ProcedureA\")\n"
        "Procedure ProcedureB()\n"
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
    const stAnFuncProcInterception& funcProcInterception =
        annotation.GetValueConst().AsFuncProcInterceptionConst().Ref();
    
    stTstVerifyAstNode(funcProcInterception, stAstNode::Type::funcProcInterception,
        stLocation(0u, 22u, 0u, 5u, 0u, 0u));
    stTstVerifyObject(funcProcInterception.GetParentConst().Ref(), annotation);
    stTstVerifyToken(funcProcInterception.GetTkDirAmpersandConst(), stTokenType::anAmpersand,
        stLocation(0u, 1u, 0u, 1u, 0u, 0u));
    ASSERT_EQ(funcProcInterception.GetValueConst().GetType(), stAnFuncProcInterception::Value::Type::instead);
    stTstVerifyToken(funcProcInterception.GetValueConst().AsInsteadConst().Ref(), stTokenType::anKwInstead,
        stLocation(1u, 7u, 1u, 1u, 0u, 1u));
    stTstVerifyToken(funcProcInterception.GetTkDirLeftParenthesisConst(), stTokenType::anLeftParenthesis,
        stLocation(8u, 1u, 2u, 1u, 0u, 8u));
    stTstVerifyToken(funcProcInterception.GetTkDirStringConst(), stTokenType::anString,
        stLocation(9u, 12u, 3u, 1u, 0u, 9u));
    stTstVerifyToken(funcProcInterception.GetTkDirRightParenthesisConst(), stTokenType::anRightParenthesis,
        stLocation(21u, 1u, 4u, 1u, 0u, 21u));
}
