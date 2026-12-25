#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/add_handler_statement.h"
#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, AddHandlerStatement_HandlerFuncProcName) {
    const std::wstring inputString =
        L"AddHandler VariableA.EventA, HandlerA;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnAddHandlerStatement& addHandlerStatement =
        blockElement.GetValueConst().AsAddHandlerStatementConst().Ref();
    
    stTstVerifyAstNode(addHandlerStatement, stAstNode::Type::addHandlerStatement, stLocation(0u, 38u, 0u, 9u, 0u, 0u));
    stTstVerifyObject(addHandlerStatement.GetParentConst().Ref(), blockElement);
    stTstVerifyToken(addHandlerStatement.GetTkAddHandlerConst(), stTokenType::addHandler,
        stLocation(0u, 10u, 0u, 1u, 0u, 0u));
    ASSERT_TRUE(addHandlerStatement.GetEventConst().HasRef());
    stTstVerifyToken(addHandlerStatement.GetTkCommaConst(), stTokenType::comma, stLocation(27u, 1u, 5u, 1u, 0u, 27u));
    ASSERT_EQ(addHandlerStatement.GetHandlerConst().GetType(), stAnAddHandlerStatement::Handler::Type::funcProcName);
    ASSERT_TRUE(addHandlerStatement.GetHandlerConst().AsFuncProcNameConst().HasRef());
    stTstVerifyToken(addHandlerStatement.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(37u, 1u, 8u, 1u, 0u, 37u));
}


TEST(stParser, AddHandlerStatement_HandlerMemberAccessExpression) {
    const std::wstring inputString =
        L"AddHandler VariableA.EventA, VariableB.HandlerA;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnAddHandlerStatement& addHandlerStatement =
        blockElement.GetValueConst().AsAddHandlerStatementConst().Ref();
    
    stTstVerifyAstNode(addHandlerStatement, stAstNode::Type::addHandlerStatement, stLocation(0u, 48u, 0u, 11u, 0u, 0u));
    stTstVerifyObject(addHandlerStatement.GetParentConst().Ref(), blockElement);
    stTstVerifyToken(addHandlerStatement.GetTkAddHandlerConst(), stTokenType::addHandler,
        stLocation(0u, 10u, 0u, 1u, 0u, 0u));
    ASSERT_TRUE(addHandlerStatement.GetEventConst().HasRef());
    stTstVerifyToken(addHandlerStatement.GetTkCommaConst(), stTokenType::comma, stLocation(27u, 1u, 5u, 1u, 0u, 27u));
    ASSERT_EQ(addHandlerStatement.GetHandlerConst().GetType(),
        stAnAddHandlerStatement::Handler::Type::memberAccessExpression);
    ASSERT_TRUE(addHandlerStatement.GetHandlerConst().AsMemberAccessExpressionConst().HasRef());
    stTstVerifyToken(addHandlerStatement.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(47u, 1u, 10u, 1u, 0u, 47u));
}
