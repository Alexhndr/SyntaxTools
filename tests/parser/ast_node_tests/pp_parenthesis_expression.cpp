#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/pp_expression.h"
#include "../../../src/core/ast_node/ast_nodes/pp_if_block.h"
#include "../../../src/core/ast_node/ast_nodes/pp_parenthesis_expression.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, PpParenthesisExpression) {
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
    const stAnPpParenthesisExpression& ppParenthesisExpression =
        ppExpression.GetValueConst().AsPpParenthesisExpressionConst().Ref();
    
    stTstVerifyAstNode(ppParenthesisExpression, stAstNode::Type::ppParenthesisExpression,
        stLocation(4u, 8u, 3u, 3u, 0u, 4u));
    stTstVerifyObject(ppParenthesisExpression.GetParentConst().Ref(), ppExpression);
    stTstVerifyToken(ppParenthesisExpression.GetTkTermLeftParenthesisConst(), stTokenType::ppLeftParenthesis,
        stLocation(4u, 1u, 3u, 1u, 0u, 4u));
    ASSERT_TRUE(ppParenthesisExpression.GetPpExpressionConst().HasRef());
    stTstVerifyToken(ppParenthesisExpression.GetTkTermRightParenthesisConst(), stTokenType::ppRightParenthesis,
        stLocation(11u, 1u, 5u, 1u, 0u, 11u));
}
