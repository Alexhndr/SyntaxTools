#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/pp_disjunction_expression.h"
#include "../../../src/core/ast_node/ast_nodes/pp_expression.h"
#include "../../../src/core/ast_node/ast_nodes/pp_if_block.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, PpDisjunctionExpression) {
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
    const stAnPpDisjunctionExpression& ppDisjunctionExpression =
        ppExpression.GetValueConst().AsPpDisjunctionExpressionConst().Ref();
    
    stTstVerifyAstNode(ppDisjunctionExpression, stAstNode::Type::ppDisjunctionExpression,
        stLocation(4u, 28u, 3u, 5u, 0u, 4u));
    stTstVerifyObject(ppDisjunctionExpression.GetParentConst().Ref(), ppExpression);
    ASSERT_TRUE(ppDisjunctionExpression.GetLeftPpExpressionConst().HasRef());
    stTstVerifyToken(ppDisjunctionExpression.GetTkOrConst(), stTokenType::ppKwOr, stLocation(11u, 2u, 5u, 1u, 0u, 11u));
    ASSERT_TRUE(ppDisjunctionExpression.GetRightPpExpressionConst().HasRef());
}


TEST(stParser, PpDisjunctionExpression_OnlyLeftRecursion) {
    const std::wstring inputString =
        L"#If Server Or ExternalConnection Or ThinClient Then\n"
        "    \n"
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
    
    ASSERT_TRUE(ppDisjunctionExpression.GetLeftPpExpressionConst().Ref()
        .GetValueConst().AsPpValueConst().HasRef());
    ASSERT_TRUE(ppDisjunctionExpression.GetRightPpExpressionConst().Ref()
        .GetValueConst().AsPpDisjunctionExpressionConst().HasRef());
}


TEST(stParser, PpDisjunctionExpression_OnlyCapturingPpConjunctionExpressions) {
    const std::wstring inputString =
        L"#If Server And ExternalConnection Or ThinClient And WebClient Then\n"
        "    \n"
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
    
    ASSERT_TRUE(ppDisjunctionExpression.GetLeftPpExpressionConst().Ref()
        .GetValueConst().AsPpConjunctionExpressionConst().HasRef());
    ASSERT_TRUE(ppDisjunctionExpression.GetRightPpExpressionConst().Ref()
        .GetValueConst().AsPpConjunctionExpressionConst().HasRef());
}


TEST(stParser, PpDisjunctionExpression_OnlyCapturingPpNegationExpressions) {
    const std::wstring inputString =
        L"#If Not Server Or Not ExternalConnection Then\n"
        "    \n"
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
    
    ASSERT_TRUE(ppDisjunctionExpression.GetLeftPpExpressionConst().Ref()
        .GetValueConst().AsPpNegationExpressionConst().HasRef());
    ASSERT_TRUE(ppDisjunctionExpression.GetRightPpExpressionConst().Ref()
        .GetValueConst().AsPpNegationExpressionConst().HasRef());
}
