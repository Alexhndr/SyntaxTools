#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/pp_conjunction_expression.h"
#include "../../../src/core/ast_node/ast_nodes/pp_disjunction_expression.h"
#include "../../../src/core/ast_node/ast_nodes/pp_expression.h"
#include "../../../src/core/ast_node/ast_nodes/pp_if_block.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, PpConjunctionExpression) {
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
    const stAnPpConjunctionExpression& ppConjunctionExpression =
        ppExpression.GetValueConst().AsPpConjunctionExpressionConst().Ref();
    
    stTstVerifyAstNode(ppConjunctionExpression, stAstNode::Type::ppConjunctionExpression,
        stLocation(4u, 29u, 3u, 5u, 0u, 4u));
    stTstVerifyObject(ppConjunctionExpression.GetParentConst().Ref(), ppExpression);
    ASSERT_TRUE(ppConjunctionExpression.GetLeftPpExpressionConst().HasRef());
    stTstVerifyToken(ppConjunctionExpression.GetTkAndConst(), stTokenType::ppKwAnd,
        stLocation(11u, 3u, 5u, 1u, 0u, 11u));
    ASSERT_TRUE(ppConjunctionExpression.GetRightPpExpressionConst().HasRef());
}


TEST(stParser, PpConjunctionExpression_OnlyLeftRecursion) {
    const std::wstring inputString =
        L"#If Server And ExternalConnection And ThinClient Then\n"
        "    \n"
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
    
    ASSERT_TRUE(ppConjunctionExpression.GetLeftPpExpressionConst().Ref()
        .GetValueConst().AsPpValueConst().HasRef());
    ASSERT_TRUE(ppConjunctionExpression.GetRightPpExpressionConst().Ref()
        .GetValueConst().AsPpConjunctionExpressionConst().HasRef());
}


TEST(stParser, PpConjunctionExpression_OnlyTryingToCapturePpDisjunctionExpressions) {
    const std::wstring inputString =
        L"#If Server Or ExternalConnection And ThinClient Or WebClient Then\n"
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
        .GetRightPpExpressionConst().Ref()
        .GetValueConst().AsPpDisjunctionExpressionConst().Ref()
        .GetLeftPpExpressionConst().Ref()
        .GetValueConst().AsPpConjunctionExpressionConst().HasRef());
}


TEST(stParser, PpConjunctionExpression_OnlyCapturingPpNegationExpressions) {
    const std::wstring inputString =
        L"#If Not Server And Not ExternalConnection Then\n"
        "    \n"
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
    
    ASSERT_TRUE(ppConjunctionExpression.GetLeftPpExpressionConst().Ref()
        .GetValueConst().AsPpNegationExpressionConst().HasRef());
    ASSERT_TRUE(ppConjunctionExpression.GetRightPpExpressionConst().Ref()
        .GetValueConst().AsPpNegationExpressionConst().HasRef());
}
