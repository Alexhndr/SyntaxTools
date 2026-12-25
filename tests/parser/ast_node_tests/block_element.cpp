#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/function_block.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, BlockElement_ValueAddHandlerStatement) {
    const std::wstring inputString =
        L"VariableA = 0;\n"
        "AddHandler VariableB.EventA, ProcedureA;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(15u, 40u, 7u, 9u, 1u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::addHandlerStatement);
    ASSERT_TRUE(blockElement.GetValueConst().AsAddHandlerStatementConst().HasRef());
}


TEST(stParser, BlockElement_ValueAwaitStatement) {
    const std::wstring inputString =
        L"VariableA = 0;\n"
        "Await VariableB;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(15u, 16u, 7u, 4u, 1u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::awaitStatement);
    ASSERT_TRUE(blockElement.GetValueConst().AsAwaitStatementConst().HasRef());
}


TEST(stParser, BlockElement_ValueBreakStatement) {
    const std::wstring inputString =
        L"VariableA = 0;\n"
        "Break;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(15u, 6u, 7u, 2u, 1u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::breakStatement);
    ASSERT_TRUE(blockElement.GetValueConst().AsBreakStatementConst().HasRef());
}


TEST(stParser, BlockElement_ValueCallStatement) {
    const std::wstring inputString =
        L"VariableA = 0;\n"
        "ProcedureA();";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(15u, 13u, 7u, 4u, 1u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::callStatement);
    ASSERT_TRUE(blockElement.GetValueConst().AsCallStatementConst().HasRef());
}


TEST(stParser, BlockElement_ValueContinueStatement) {
    const std::wstring inputString =
        L"VariableA = 0;\n"
        "Continue;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(15u, 9u, 7u, 2u, 1u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::continueStatement);
    ASSERT_TRUE(blockElement.GetValueConst().AsContinueStatementConst().HasRef());
}


TEST(stParser, BlockElement_ValueExecuteStatement) {
    const std::wstring inputString =
        L"VariableA = 0;\n"
        "Execute(\"String\");";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(15u, 18u, 7u, 5u, 1u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::executeStatement);
    ASSERT_TRUE(blockElement.GetValueConst().AsExecuteStatementConst().HasRef());
}


TEST(stParser, BlockElement_ValueForEachLoop) {
    const std::wstring inputString =
        L"VariableA = 0;\n"
        "\n"
        "For each VariableB In VariableC Do\n"
        "\t\n"
        "EndDo;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(16u, 43u, 8u, 16u, 2u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::forEachLoop);
    ASSERT_TRUE(blockElement.GetValueConst().AsForEachLoopConst().HasRef());
}


TEST(stParser, BlockElement_ValueForToLoop) {
    const std::wstring inputString =
        L"VariableA = 0;\n"
        "\n"
        "For VariableB = 0 To VariableC Do\n"
        "\t\n"
        "EndDo;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(16u, 42u, 8u, 18u, 2u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::forToLoop);
    ASSERT_TRUE(blockElement.GetValueConst().AsForToLoopConst().HasRef());
}


TEST(stParser, BlockElement_ValueFunctionBlock) {
    const std::wstring inputString =
        L"#Region RegionA\n"
        "\n"
        "#EndRegion\n"
        "\n"
        "Function FunctionA()\n"
        "\n"
        "EndFunction";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(29u, 33u, 10u, 8u, 4u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::functionBlock);
    ASSERT_TRUE(blockElement.GetValueConst().AsFunctionBlockConst().HasRef());
}


TEST(stParser, BlockElement_ValueGlobalVarListDeclaration) {
    const std::wstring inputString =
        L"#Region RegionA\n"
        "\n"
        "#EndRegion\n"
        "\n"
        "Var VariableA;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(29u, 14u, 10u, 4u, 4u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::globalVarListDeclaration);
    ASSERT_TRUE(blockElement.GetValueConst().AsGlobalVarListDeclarationConst().HasRef());
}


TEST(stParser, BlockElement_ValueGotoStatement) {
    const std::wstring inputString =
        L"VariableA = 0;\n"
        "Goto ~LabelA;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(15u, 13u, 7u, 5u, 1u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::gotoStatement);
    ASSERT_TRUE(blockElement.GetValueConst().AsGotoStatementConst().HasRef());
}


TEST(stParser, BlockElement_ValueIfStatement) {
    const std::wstring inputString =
        L"VariableA = 0;\n"
        "\n"
        "If VariableB Then\n"
        "\t\n"
        "EndIf;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(16u, 26u, 8u, 10u, 2u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::ifStatement);
    ASSERT_TRUE(blockElement.GetValueConst().AsIfStatementConst().HasRef());
}


TEST(stParser, BlockElement_ValueLabeledStatement) {
    const std::wstring inputString =
        L"VariableA = 0;\n"
        "~LabelA:";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(15u, 8u, 7u, 3u, 1u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::labeledStatement);
    ASSERT_TRUE(blockElement.GetValueConst().AsLabeledStatementConst().HasRef());
}


TEST(stParser, BlockElement_ValueLocalVarListDeclaration) {
    const std::wstring inputString =
        L"Function FunctionA()\n"
        "\t\n"
        "\t#Region RegionA\n"
        "\t\n"
        "\t#EndRegion\n"
        "\t\n"
        "\tVar VariableA;\n"
        "\t\n"
        "EndFunction";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsFunctionBlockConst().Ref()
        .GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(57u, 14u, 23u, 4u, 6u, 1u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::localVarListDeclaration);
    ASSERT_TRUE(blockElement.GetValueConst().AsLocalVarListDeclarationConst().HasRef());
}


TEST(stParser, BlockElement_ValuePpIfBlock) {
    const std::wstring inputString =
        L"#Region RegionA\n"
        "\n"
        "#EndRegion\n"
        "\n"
        "#If Server Then\n"
        "\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(29u, 23u, 10u, 10u, 4u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::ppIfBlock);
    ASSERT_TRUE(blockElement.GetValueConst().AsPpIfBlockConst().HasRef());
}


TEST(stParser, BlockElement_ValuePpRegionBlock) {
    const std::wstring inputString =
        L"#Region RegionA\n"
        "\n"
        "#EndRegion\n"
        "\n"
        "#Region RegionB\n"
        "\n"
        "#EndRegion";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(29u, 27u, 10u, 8u, 4u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::ppRegionBlock);
    ASSERT_TRUE(blockElement.GetValueConst().AsPpRegionBlockConst().HasRef());
}


TEST(stParser, BlockElement_ValueProcedureBlock) {
    const std::wstring inputString =
        L"#Region RegionA\n"
        "\n"
        "#EndRegion\n"
        "\n"
        "Procedure ProcedureA()\n"
        "\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(29u, 36u, 10u, 8u, 4u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::procedureBlock);
    ASSERT_TRUE(blockElement.GetValueConst().AsProcedureBlockConst().HasRef());
}


TEST(stParser, BlockElement_ValueRaiseStatement) {
    const std::wstring inputString =
        L"VariableA = 0;\n"
        "Raise 0;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(15u, 8u, 7u, 4u, 1u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::raiseStatement);
    ASSERT_TRUE(blockElement.GetValueConst().AsRaiseStatementConst().HasRef());
}


TEST(stParser, BlockElement_ValueRemoveHandlerStatement) {
    const std::wstring inputString =
        L"VariableA = 0;\n"
        "RemoveHandler VariableB.EventA, ProcedureA;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(15u, 43u, 7u, 9u, 1u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::removeHandlerStatement);
    ASSERT_TRUE(blockElement.GetValueConst().AsRemoveHandlerStatementConst().HasRef());
}


TEST(stParser, BlockElement_ValueReturnStatement) {
    const std::wstring inputString =
        L"VariableA = 0;\n"
        "Return 0;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(15u, 9u, 7u, 4u, 1u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::returnStatement);
    ASSERT_TRUE(blockElement.GetValueConst().AsReturnStatementConst().HasRef());
}


TEST(stParser, BlockElement_ValueSettingStatement) {
    const std::wstring inputString =
        L"VariableA = 0;\n"
        "VariableB = 0;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(15u, 14u, 7u, 6u, 1u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::settingStatement);
    ASSERT_TRUE(blockElement.GetValueConst().AsSettingStatementConst().HasRef());
}


TEST(stParser, BlockElement_ValueSingleSemicolon) {
    const std::wstring inputString =
        L"VariableA = 0;\n"
        ";";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(15u, 1u, 7u, 1u, 1u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::singleSemicolon);
    ASSERT_TRUE(blockElement.GetValueConst().AsSingleSemicolonConst().HasRef());
}


TEST(stParser, BlockElement_ValueTryStatement) {
    const std::wstring inputString =
        L"VariableA = 0;\n"
        "\n"
        "Try\n"
        "\t\n"
        "Except\n"
        "\t\n"
        "EndTry;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(16u, 22u, 8u, 10u, 2u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::tryStatement);
    ASSERT_TRUE(blockElement.GetValueConst().AsTryStatementConst().HasRef());
}


TEST(stParser, BlockElement_ValueWhileLoop) {
    const std::wstring inputString =
        L"VariableA = 0;\n"
        "\n"
        "While VariableB Do\n"
        "\t\n"
        "EndDo;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlock& block = ast.GetBlockConst().Ref();
    const stAnBlockElement& blockElement = block.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode(blockElement, stAstNode::Type::blockElement, stLocation(16u, 27u, 8u, 10u, 2u, 0u));
    stTstVerifyObject(blockElement.GetParentConst().Ref(), block);
    ASSERT_EQ(blockElement.GetIndex(), 1);
    ASSERT_EQ(blockElement.GetValueConst().GetType(), stAnBlockElement::Value::Type::whileLoop);
    ASSERT_TRUE(blockElement.GetValueConst().AsWhileLoopConst().HasRef());
}
