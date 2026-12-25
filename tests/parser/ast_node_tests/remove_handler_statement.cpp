#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/remove_handler_statement.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, RemoveHandlerStatement_HandlerFuncProcName) {
    const std::wstring inputString =
        L"RemoveHandler VariableA.EventA, HandlerA;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnRemoveHandlerStatement& removeHandlerStatement =
        blockElement.GetValueConst().AsRemoveHandlerStatementConst().Ref();
    
    stTstVerifyAstNode(removeHandlerStatement, stAstNode::Type::removeHandlerStatement,
        stLocation(0u, 41u, 0u, 9u, 0u, 0u));
    stTstVerifyObject(removeHandlerStatement.GetParentConst().Ref(), blockElement);
    stTstVerifyToken(removeHandlerStatement.GetTkRemoveHandlerConst(), stTokenType::removeHandler,
        stLocation(0u, 13u, 0u, 1u, 0u, 0u));
    ASSERT_TRUE(removeHandlerStatement.GetEventConst().HasRef());
    stTstVerifyToken(removeHandlerStatement.GetTkCommaConst(), stTokenType::comma,
        stLocation(30u, 1u, 5u, 1u, 0u, 30u));
    ASSERT_EQ(removeHandlerStatement.GetHandlerConst().GetType(),
        stAnRemoveHandlerStatement::Handler::Type::funcProcName);
    ASSERT_TRUE(removeHandlerStatement.GetHandlerConst().AsFuncProcNameConst().HasRef());
    stTstVerifyToken(removeHandlerStatement.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(40u, 1u, 8u, 1u, 0u, 40u));
}


TEST(stParser, RemoveHandlerStatement_HandlerMemberAccessExpression) {
    const std::wstring inputString =
        L"RemoveHandler VariableA.EventA, VariableB.HandlerA;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnRemoveHandlerStatement& removeHandlerStatement =
        blockElement.GetValueConst().AsRemoveHandlerStatementConst().Ref();
    
    stTstVerifyAstNode(removeHandlerStatement, stAstNode::Type::removeHandlerStatement,
        stLocation(0u, 51u, 0u, 11u, 0u, 0u));
    stTstVerifyObject(removeHandlerStatement.GetParentConst().Ref(), blockElement);
    stTstVerifyToken(removeHandlerStatement.GetTkRemoveHandlerConst(), stTokenType::removeHandler,
        stLocation(0u, 13u, 0u, 1u, 0u, 0u));
    ASSERT_TRUE(removeHandlerStatement.GetEventConst().HasRef());
    stTstVerifyToken(removeHandlerStatement.GetTkCommaConst(), stTokenType::comma,
        stLocation(30u, 1u, 5u, 1u, 0u, 30u));
    ASSERT_EQ(removeHandlerStatement.GetHandlerConst().GetType(),
        stAnRemoveHandlerStatement::Handler::Type::memberAccessExpression);
    ASSERT_TRUE(removeHandlerStatement.GetHandlerConst().AsMemberAccessExpressionConst().HasRef());
    stTstVerifyToken(removeHandlerStatement.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(50u, 1u, 10u, 1u, 0u, 50u));
}
