#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/for_each_loop.h"
#include "../../../src/core/ast_node/ast_nodes/for_to_loop.h"
#include "../../../src/core/ast_node/ast_nodes/function_block.h"
#include "../../../src/core/ast_node/ast_nodes/if_statement.h"
#include "../../../src/core/ast_node/ast_nodes/if_statement_else_branch.h"
#include "../../../src/core/ast_node/ast_nodes/if_statement_else_if_branch.h"
#include "../../../src/core/ast_node/ast_nodes/pp_if_block.h"
#include "../../../src/core/ast_node/ast_nodes/pp_if_block_else_branch.h"
#include "../../../src/core/ast_node/ast_nodes/pp_if_block_else_if_branch.h"
#include "../../../src/core/ast_node/ast_nodes/pp_region_block.h"
#include "../../../src/core/ast_node/ast_nodes/procedure_block.h"
#include "../../../src/core/ast_node/ast_nodes/try_statement.h"
#include "../../../src/core/ast_node/ast_nodes/while_loop.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, Block_ParentAst) {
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
    
    stTstVerifyAstNode(block, stAstNode::Type::block, stLocation(0u, 56u, 0u, 18u, 0u, 0u));
    stTstVerifyObject(block.GetParentConst().GetType(), block.GetParentConst().AsAstConst().Ref(),
        stAstNode::Type::root, ast);
    ASSERT_EQ(block.GetBlockElementsConst().Length(), 2);
}


TEST(stParser, Block_ParentForEachLoop) {
    const std::wstring inputString =
        L"For each VariableA In VariableB Do\n"
        "\tVariableC = 20;\n"
        "\tVariableD = 20;\n"
        "EndDo;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnForEachLoop& forEachLoop = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsForEachLoopConst().Ref();
    const stAnBlock& block = forEachLoop.GetBlockConst().Ref();
    
    stTstVerifyAstNode(block, stAstNode::Type::block, stLocation(36u, 32u, 13u, 14u, 1u, 1u));
    stTstVerifyObject(block.GetParentConst().GetType(), block.GetParentConst().AsForEachLoopConst().Ref(),
        stAstNode::Type::forEachLoop, forEachLoop);
    ASSERT_EQ(block.GetBlockElementsConst().Length(), 2);
}


TEST(stParser, Block_ParentForToLoop) {
    const std::wstring inputString =
        L"For VariableA = 0 To VariableB Do\n"
        "\tVariableC = 20;\n"
        "\tVariableD = 20;\n"
        "EndDo;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnForToLoop& forToLoop = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsForToLoopConst().Ref();
    const stAnBlock& block = forToLoop.GetBlockConst().Ref();
    
    stTstVerifyAstNode(block, stAstNode::Type::block, stLocation(35u, 32u, 15u, 14u, 1u, 1u));
    stTstVerifyObject(block.GetParentConst().GetType(), block.GetParentConst().AsForToLoopConst().Ref(), stAstNode::Type::forToLoop,
        forToLoop);
    ASSERT_EQ(block.GetBlockElementsConst().Length(), 2);
}


TEST(stParser, Block_ParentFunctionBlock) {
    const std::wstring inputString =
        L"Function FunctionA()\n"
        "\t\n"
        "\tVariableA = 20;\n"
        "\tVariableB = 20;\n"
        "\t\n"
        "EndFunction";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnFunctionBlock& functionBlock = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsFunctionBlockConst().Ref();
    const stAnBlock& block = functionBlock.GetBlockConst().Ref();
    
    stTstVerifyAstNode(block, stAstNode::Type::block, stLocation(24u, 32u, 9u, 14u, 2u, 1u));
    stTstVerifyObject(block.GetParentConst().GetType(), block.GetParentConst().AsFunctionBlockConst().Ref(),
        stAstNode::Type::functionBlock, functionBlock);
    ASSERT_EQ(block.GetBlockElementsConst().Length(), 2);
}


TEST(stParser, Block_ParentIfStatement) {
    const std::wstring inputString =
        L"If VariableA = 20 Then\n"
        "\tVariableB = 20;\n"
        "\tVariableC = 20;\n"
        "EndIf;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnIfStatement& ifStatement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsIfStatementConst().Ref();
    const stAnBlock& block = ifStatement.GetBlockConst().Ref();
    
    stTstVerifyAstNode(block, stAstNode::Type::block, stLocation(24u, 32u, 11u, 14u, 1u, 1u));
    stTstVerifyObject(block.GetParentConst().GetType(), block.GetParentConst().AsIfStatementConst().Ref(),
        stAstNode::Type::ifStatement, ifStatement);
    ASSERT_EQ(block.GetBlockElementsConst().Length(), 2);
}


TEST(stParser, Block_ParentIfStatementElseBranch) {
    const std::wstring inputString =
        L"If VariableA = 20 Then\n"
        "\t\n"
        "Else\n"
        "\tVariableB = 20;\n"
        "\tVariableC = 20;\n"
        "EndIf;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnIfStatementElseBranch& ifStatementElseBranch = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsIfStatementConst().Ref()
        .GetElseBranchConst().Ref();
    const stAnBlock& block = ifStatementElseBranch.GetBlockConst().Ref();
    
    stTstVerifyAstNode(block, stAstNode::Type::block, stLocation(31u, 32u, 15u, 14u, 3u, 1u));
    stTstVerifyObject(block.GetParentConst().GetType(), block.GetParentConst().AsIfStatementElseBranchConst().Ref(),
        stAstNode::Type::ifStatementElseBranch, ifStatementElseBranch);
    ASSERT_EQ(block.GetBlockElementsConst().Length(), 2);
}


TEST(stParser, Block_ParentIfStatementElseIfBranch) {
    const std::wstring inputString =
        L"If VariableA = 20 Then\n"
        "\t\n"
        "ElsIf VariableB = 20 Then\n"
        "\tVariableC = 20;\n"
        "\tVariableD = 20;\n"
        "EndIf;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnIfStatementElseIfBranch& ifStatementElseIfBranch = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsIfStatementConst().Ref()
        .GetElseIfBranchesConst()[0].Ref();
    const stAnBlock& block = ifStatementElseIfBranch.GetBlockConst().Ref();
    
    stTstVerifyAstNode(block, stAstNode::Type::block, stLocation(52u, 32u, 23u, 14u, 3u, 1u));
    stTstVerifyObject(block.GetParentConst().GetType(), block.GetParentConst().AsIfStatementElseIfBranchConst().Ref(),
        stAstNode::Type::ifStatementElseIfBranch, ifStatementElseIfBranch);
    ASSERT_EQ(block.GetBlockElementsConst().Length(), 2);
}


TEST(stParser, Block_ParentPpIfBlock) {
    const std::wstring inputString =
        L"#If Server Then\n"
        "\t\n"
        "\tVariableA = 20;\n"
        "\tVariableB = 20;\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpIfBlock& ppIfBlock = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref();
    const stAnBlock& block = ppIfBlock.GetBlockConst().Ref();
    
    stTstVerifyAstNode(block, stAstNode::Type::block, stLocation(19u, 32u, 10u, 14u, 2u, 1u));
    stTstVerifyObject(block.GetParentConst().GetType(), block.GetParentConst().AsPpIfBlockConst().Ref(),
        stAstNode::Type::ppIfBlock, ppIfBlock);
    ASSERT_EQ(block.GetBlockElementsConst().Length(), 2);
}


TEST(stParser, Block_ParentPpIfBlockElseBranch) {
    const std::wstring inputString =
        L"#If Server Then\n"
        "\t\n"
        "#Else\n"
        "\t\n"
        "\tVariableA = 20;\n"
        "\tVariableB = 20;\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpIfBlockElseBranch& ppIfBlockElseBranch = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref()
        .GetElseBranchConst().Ref();
    const stAnBlock& block = ppIfBlockElseBranch.GetBlockConst().Ref();
    
    stTstVerifyAstNode(block, stAstNode::Type::block, stLocation(27u, 32u, 15u, 14u, 4u, 1u));
    stTstVerifyObject(block.GetParentConst().GetType(), block.GetParentConst().AsPpIfBlockElseBranchConst().Ref(),
        stAstNode::Type::ppIfBlockElseBranch, ppIfBlockElseBranch);
    ASSERT_EQ(block.GetBlockElementsConst().Length(), 2);
}


TEST(stParser, Block_ParentPpIfBlockElseIfBranch) {
    const std::wstring inputString =
        L"#If Server Then\n"
        "\t\n"
        "#ElsIf ExternalConnection Then\n"
        "\t\n"
        "\tVariableA = 20;\n"
        "\tVariableB = 20;\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpIfBlockElseIfBranch& ppIfBlockElseIfBranch = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref()
        .GetElseIfBranchesConst()[0].Ref();
    const stAnBlock& block = ppIfBlockElseIfBranch.GetBlockConst().Ref();
    
    stTstVerifyAstNode(block, stAstNode::Type::block, stLocation(52u, 32u, 19u, 14u, 4u, 1u));
    stTstVerifyObject(block.GetParentConst().GetType(), block.GetParentConst().AsPpIfBlockElseIfBranchConst().Ref(),
        stAstNode::Type::ppIfBlockElseIfBranch, ppIfBlockElseIfBranch);
    ASSERT_EQ(block.GetBlockElementsConst().Length(), 2);
}


TEST(stParser, Block_ParentPpRegionBlock) {
    const std::wstring inputString =
        L"#Region RegionA\n"
        "\t\n"
        "\tVariableA = 20;\n"
        "\tVariableB = 20;\n"
        "\t\n"
        "#EndRegion";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpRegionBlock& ppRegionBlock = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpRegionBlockConst().Ref();
    const stAnBlock& block = ppRegionBlock.GetBlockConst().Ref();
    
    stTstVerifyAstNode(block, stAstNode::Type::block, stLocation(19u, 32u, 8u, 14u, 2u, 1u));
    stTstVerifyObject(block.GetParentConst().GetType(), block.GetParentConst().AsPpRegionBlockConst().Ref(),
        stAstNode::Type::ppRegionBlock, ppRegionBlock);
    ASSERT_EQ(block.GetBlockElementsConst().Length(), 2);
}


TEST(stParser, Block_ParentProcedureBlock) {
    const std::wstring inputString =
        L"Procedure ProcedureA()\n"
        "\t\n"
        "\tVariableA = 20;\n"
        "\tVariableB = 20;\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnProcedureBlock& procedureBlock = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref();
    const stAnBlock& block = procedureBlock.GetBlockConst().Ref();
    
    stTstVerifyAstNode(block, stAstNode::Type::block, stLocation(26u, 32u, 9u, 14u, 2u, 1u));
    stTstVerifyObject(block.GetParentConst().GetType(), block.GetParentConst().AsProcedureBlockConst().Ref(),
        stAstNode::Type::procedureBlock, procedureBlock);
    ASSERT_EQ(block.GetBlockElementsConst().Length(), 2);
}


TEST(stParser, Block_ParentTryStatement_A) {
    const std::wstring inputString =
        L"Try\n"
        "\tVariableA = 20;\n"
        "\tVariableB = 20;\n"
        "Except\n"
        "\t\n"
        "EndTry;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnTryStatement& tryStatement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsTryStatementConst().Ref();
    const stAnBlock& block = tryStatement.GetBlockTryConst().Ref();
    
    stTstVerifyAstNode(block, stAstNode::Type::block, stLocation(5u, 32u, 3u, 14u, 1u, 1u));
    stTstVerifyObject(block.GetParentConst().GetType(), block.GetParentConst().AsTryStatementConst().Ref(),
        stAstNode::Type::tryStatement, tryStatement);
    ASSERT_EQ(block.GetBlockElementsConst().Length(), 2);
}


TEST(stParser, Block_ParentTryStatement_B) {
    const std::wstring inputString =
        L"Try\n"
        "\t\n"
        "Except\n"
        "\tVariableA = 20;\n"
        "\tVariableB = 20;\n"
        "EndTry;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnTryStatement& tryStatement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsTryStatementConst().Ref();
    const stAnBlock& block = tryStatement.GetBlockExceptConst().Ref();
    
    stTstVerifyAstNode(block, stAstNode::Type::block, stLocation(14u, 32u, 7u, 14u, 3u, 1u));
    stTstVerifyObject(block.GetParentConst().GetType(), block.GetParentConst().AsTryStatementConst().Ref(),
        stAstNode::Type::tryStatement, tryStatement);
    ASSERT_EQ(block.GetBlockElementsConst().Length(), 2);
}


TEST(stParser, Block_ParentWhileLoop) {
    const std::wstring inputString =
        L"While VariableA Do\n"
        "\tVariableB = 20;\n"
        "\tVariableC = 20;\n"
        "EndDo;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnWhileLoop& whileLoop = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsWhileLoopConst().Ref();
    const stAnBlock& block = whileLoop.GetBlockConst().Ref();
    
    stTstVerifyAstNode(block, stAstNode::Type::block, stLocation(20u, 32u, 7u, 14u, 1u, 1u));
    stTstVerifyObject(block.GetParentConst().GetType(), block.GetParentConst().AsWhileLoopConst().Ref(), stAstNode::Type::whileLoop,
        whileLoop);
    ASSERT_EQ(block.GetBlockElementsConst().Length(), 2);
}
