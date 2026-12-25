#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/pp_conjunction_expression.h"
#include "../../../src/core/ast_node/ast_nodes/pp_disjunction_expression.h"
#include "../../../src/core/ast_node/ast_nodes/pp_expression.h"
#include "../../../src/core/ast_node/ast_nodes/pp_if_block.h"
#include "../../../src/core/ast_node/ast_nodes/pp_if_block_else_if_branch.h"
#include "../../../src/core/ast_node/ast_nodes/pp_negation_expression.h"
#include "../../../src/core/ast_node/ast_nodes/pp_parenthesis_expression.h"
#include "../../../src/core/ast_node/ast_nodes/pp_value.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, PpExpression_ParentPpConjunctionExpression_LeftExpression) {
    const std::wstring inputString =
        L"#If Server And ExternalConnection Then\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpConjunctionExpression& ppConjunctionExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref()
        .GetPpExpressionConst().Ref()
        .GetValueConst().AsPpConjunctionExpressionConst().Ref();
    const stAnPpExpression& ppExpression = ppConjunctionExpression.GetLeftPpExpressionConst().Ref();
    
    stTstVerifyObject(ppExpression.GetParentConst().GetType(),
        ppExpression.GetParentConst().AsPpConjunctionExpressionConst().Ref(), stAstNode::Type::ppConjunctionExpression,
        ppConjunctionExpression);
}


TEST(stParser, PpExpression_ParentPpConjunctionExpression_RightExpression) {
    const std::wstring inputString =
        L"#If Server And ExternalConnection Then\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpConjunctionExpression& ppConjunctionExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref()
        .GetPpExpressionConst().Ref()
        .GetValueConst().AsPpConjunctionExpressionConst().Ref();
    const stAnPpExpression& ppExpression = ppConjunctionExpression.GetRightPpExpressionConst().Ref();
    
    stTstVerifyObject(ppExpression.GetParentConst().GetType(),
        ppExpression.GetParentConst().AsPpConjunctionExpressionConst().Ref(), stAstNode::Type::ppConjunctionExpression,
        ppConjunctionExpression);
}


TEST(stParser, PpExpression_ParentPpDisjunctionExpression_LeftExpression) {
    const std::wstring inputString =
        L"#If Server Or ExternalConnection Then\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpDisjunctionExpression& ppDisjunctionExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref()
        .GetPpExpressionConst().Ref()
        .GetValueConst().AsPpDisjunctionExpressionConst().Ref();
    const stAnPpExpression& ppExpression = ppDisjunctionExpression.GetLeftPpExpressionConst().Ref();
    
    stTstVerifyObject(ppExpression.GetParentConst().GetType(),
        ppExpression.GetParentConst().AsPpDisjunctionExpressionConst().Ref(), stAstNode::Type::ppDisjunctionExpression,
        ppDisjunctionExpression);
}


TEST(stParser, PpExpression_ParentPpDisjunctionExpression_RightExpression) {
    const std::wstring inputString =
        L"#If Server Or ExternalConnection Then\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpDisjunctionExpression& ppDisjunctionExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref()
        .GetPpExpressionConst().Ref()
        .GetValueConst().AsPpDisjunctionExpressionConst().Ref();
    const stAnPpExpression& ppExpression = ppDisjunctionExpression.GetRightPpExpressionConst().Ref();
    
    stTstVerifyObject(ppExpression.GetParentConst().GetType(),
        ppExpression.GetParentConst().AsPpDisjunctionExpressionConst().Ref(), stAstNode::Type::ppDisjunctionExpression,
        ppDisjunctionExpression);
}


TEST(stParser, PpExpression_ParentPpIfBlock) {
    const std::wstring inputString =
        L"#If Server Then\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpIfBlock& ppIfBlock = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref();
    const stAnPpExpression& ppExpression = ppIfBlock.GetPpExpressionConst().Ref();
    
    stTstVerifyObject(ppExpression.GetParentConst().GetType(), ppExpression.GetParentConst().AsPpIfBlockConst().Ref(),
        stAstNode::Type::ppIfBlock, ppIfBlock);
}


TEST(stParser, PpExpression_ParentPpIfBlockElseIfBranch) {
    const std::wstring inputString =
        L"#If Server Then\n"
        "\t\n"
        "#ElsIf ExternalConnection Then\n"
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
    const stAnPpExpression& ppExpression = ppIfBlockElseIfBranch.GetPpExpressionConst().Ref();
    
    stTstVerifyObject(ppExpression.GetParentConst().GetType(),
        ppExpression.GetParentConst().AsPpIfBlockElseIfBranchConst().Ref(), stAstNode::Type::ppIfBlockElseIfBranch,
        ppIfBlockElseIfBranch);
}


TEST(stParser, PpExpression_ParentPpNegationExpression) {
    const std::wstring inputString =
        L"#If Not Server Then\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpNegationExpression& ppNegationExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref()
        .GetPpExpressionConst().Ref()
        .GetValueConst().AsPpNegationExpressionConst().Ref();
    const stAnPpExpression& ppExpression = ppNegationExpression.GetPpExpressionConst().Ref();
    
    stTstVerifyObject(ppExpression.GetParentConst().GetType(),
        ppExpression.GetParentConst().AsPpNegationExpressionConst().Ref(), stAstNode::Type::ppNegationExpression,
        ppNegationExpression);
}


TEST(stParser, PpExpression_ParentPpParenthesisExpression) {
    const std::wstring inputString =
        L"#If (Server) Then\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpParenthesisExpression& ppParenthesisExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref()
        .GetPpExpressionConst().Ref()
        .GetValueConst().AsPpParenthesisExpressionConst().Ref();
    const stAnPpExpression& ppExpression = ppParenthesisExpression.GetPpExpressionConst().Ref();
    
    stTstVerifyObject(ppExpression.GetParentConst().GetType(),
        ppExpression.GetParentConst().AsPpParenthesisExpressionConst().Ref(), stAstNode::Type::ppParenthesisExpression,
        ppParenthesisExpression);
}


TEST(stParser, PpExpression_ValuePpConjunctionExpression) {
    const std::wstring inputString =
        L"#If Server And ExternalConnection Then\n"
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
    
    ASSERT_EQ(ppExpression.GetValueConst().GetType(), stAnPpExpression::Value::Type::ppConjunctionExpression);
    ASSERT_TRUE(ppExpression.GetValueConst().AsPpConjunctionExpressionConst().HasRef());
}


TEST(stParser, PpExpression_ValuePpDisjunctionExpression) {
    const std::wstring inputString =
        L"#If Server Or ExternalConnection Then\n"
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
    
    ASSERT_EQ(ppExpression.GetValueConst().GetType(), stAnPpExpression::Value::Type::ppDisjunctionExpression);
    ASSERT_TRUE(ppExpression.GetValueConst().AsPpDisjunctionExpressionConst().HasRef());
}


TEST(stParser, PpExpression_ValuePpNegationExpression) {
    const std::wstring inputString =
        L"#If Not Server Then\n"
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
    
    ASSERT_EQ(ppExpression.GetValueConst().GetType(), stAnPpExpression::Value::Type::ppNegationExpression);
    ASSERT_TRUE(ppExpression.GetValueConst().AsPpNegationExpressionConst().HasRef());
}


TEST(stParser, PpExpression_ValuePpParenthesisExpression) {
    const std::wstring inputString =
        L"#If (Server) Then\n"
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
    
    ASSERT_EQ(ppExpression.GetValueConst().GetType(), stAnPpExpression::Value::Type::ppParenthesisExpression);
    ASSERT_TRUE(ppExpression.GetValueConst().AsPpParenthesisExpressionConst().HasRef());
}


TEST(stParser, PpExpression_ValuePpValue) {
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
    
    ASSERT_EQ(ppExpression.GetValueConst().GetType(), stAnPpExpression::Value::Type::ppValue);
    ASSERT_TRUE(ppExpression.GetValueConst().AsPpValueConst().HasRef());
}


TEST(stParser, PpExpression) {
    const std::wstring inputString =
        L"#If Server Then\n"
        "\t\n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnPpIfBlock& ppIfBlock = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref();
    const stAnPpExpression& ppExpression = ppIfBlock.GetPpExpressionConst().Ref();
    
    stTstVerifyAstNode(ppExpression, stAstNode::Type::ppExpression, stLocation(4u, 6u, 3u, 1u, 0u, 4u));
    stTstVerifyObject(ppExpression.GetParentConst().GetType(), ppExpression.GetParentConst().AsPpIfBlockConst().Ref(),
        stAstNode::Type::ppIfBlock, ppIfBlock);
    ASSERT_EQ(ppExpression.GetValueConst().GetType(), stAnPpExpression::Value::Type::ppValue);
    ASSERT_TRUE(ppExpression.GetValueConst().AsPpValueConst().HasRef());
}
