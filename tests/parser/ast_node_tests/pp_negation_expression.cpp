#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/pp_conjunction_expression.h"
#include "../../../src/core/ast_node/ast_nodes/pp_disjunction_expression.h"
#include "../../../src/core/ast_node/ast_nodes/pp_expression.h"
#include "../../../src/core/ast_node/ast_nodes/pp_if_block.h"
#include "../../../src/core/ast_node/ast_nodes/pp_negation_expression.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, PpNegationExpression) {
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
    const stAnPpNegationExpression& ppNegationExpression =
        ppExpression.GetValueConst().AsPpNegationExpressionConst().Ref();
    
    stTstVerifyAstNode(ppNegationExpression, stAstNode::Type::ppNegationExpression,
        stLocation(4u, 10u, 3u, 3u, 0u, 4u));
    stTstVerifyObject(ppNegationExpression.GetParentConst().Ref(), ppExpression);
    stTstVerifyToken(ppNegationExpression.GetTkNotConst(), stTokenType::ppKwNot, stLocation(4u, 3u, 3u, 1u, 0u, 4u));
    ASSERT_TRUE(ppNegationExpression.GetPpExpressionConst().HasRef());
}


TEST(stParser, PpNegationExpression_OnlyRecursion) {
    const std::wstring inputString =
        L"#If Not Not Server Then\n"
        "    \n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    ASSERT_TRUE(ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref()
        .GetPpExpressionConst().Ref()
        .GetValueConst().AsPpNegationExpressionConst().Ref()
        .GetPpExpressionConst().Ref()
        .GetValueConst().AsPpNegationExpressionConst().HasRef());
}


TEST(stParser, PpNegationExpression_OnlyTryingToCapturePpDisjunctionExpression) {
    const std::wstring inputString =
        L"#If Not Server Or ExternalConnection Then\n"
        "    \n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    ASSERT_TRUE(ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref()
        .GetPpExpressionConst().Ref()
        .GetValueConst().AsPpDisjunctionExpressionConst().Ref()
        .GetLeftPpExpressionConst().Ref()
        .GetValueConst().AsPpNegationExpressionConst().HasRef());
}


TEST(stParser, PpNegationExpression_OnlyTryingToCapturePpConjunctionExpression) {
    const std::wstring inputString =
        L"#If Not Server And ExternalConnection Then\n"
        "    \n"
        "#EndIf";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    ASSERT_TRUE(ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsPpIfBlockConst().Ref()
        .GetPpExpressionConst().Ref()
        .GetValueConst().AsPpConjunctionExpressionConst().Ref()
        .GetLeftPpExpressionConst().Ref()
        .GetValueConst().AsPpNegationExpressionConst().HasRef());
}
