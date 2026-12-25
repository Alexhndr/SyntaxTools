#include <gtest/gtest.h>

#include "../../src/core/lexer/lexer.h"
#include "../../src/core/parser/parser.h"

#include "../../src/core/ast_node/ast_nodes/argument_list_fragment.h"
#include "../../src/core/ast_node/ast_nodes/argument_list_fragment_element.h"
#include "../../src/core/ast_node/ast_nodes/ast.h"
#include "../../src/core/ast_node/ast_nodes/block.h"
#include "../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../src/core/ast_node/ast_nodes/call_expression.h"
#include "../../src/core/ast_node/ast_nodes/comparison_expression.h"
#include "../../src/core/ast_node/ast_nodes/expression.h"
#include "../../src/core/ast_node/ast_nodes/function_block.h"
#include "../../src/core/ast_node/ast_nodes/member_access_expression.h"
#include "../../src/core/ast_node/ast_nodes/parameter.h"
#include "../../src/core/ast_node/ast_nodes/parameter_list_fragment.h"
#include "../../src/core/ast_node/ast_nodes/return_statement.h"
#include "../../src/core/ast_node/ast_nodes/setting_statement.h"
#include "../../src/core/ast_node/ast_nodes/string.h"
#include "../../src/core/ast_node/ast_nodes/value.h"
#include "../../src/core/ast_node/ast_nodes/while_loop.h"

#include "../common/helpers.h"


static void stTstVerifyAstNode_(const stAstNode& astNode, const stAstNode::Type type, const stLocation& location) {
    ASSERT_EQ(astNode.GetType(), type);
    stTstVerifyLocation(astNode.GetLocation().Ref(), location);
}


template <typename T>
static void stTstVerifyObject_(const stAstNode::Type objectTypeA, const T& objectA, const stAstNode::Type objectTypeB,
    const T& objectB) {
    ASSERT_EQ(objectTypeA, objectTypeB);
    ASSERT_EQ(&objectA, &objectB);
}


TEST(stIntegration, TestB) {
    const std::wstring inputString =
        L"Function CalculateStringWithoutUnnecessarySpaces(String)\n"
        "    String = TrimAll(String);\n"
        "    \n"
        "    String = StrReplace(String, Chars.NBSp, \" \");\n"
        "    String = StrReplace(String, Chars.Tab, \" \");\n"
        "    \n"
        "    While StrFind(String, \"  \") <> 0 Do\n"
        "        String = StrReplace(String, \"  \", \" \");\n"
        "    EndDo;\n"
        "    \n"
        "    Return String;\n"
        "EndFunction\n"
        "";
    
    stTokenStream tokenStream;
    if (!stLexer().FillTokenStream(inputString, tokenStream)) {
        FAIL();
    }
    
    stAst ast;
    if (!stParser().stTstFillAst(tokenStream, ast)) {
        FAIL();
    }
    
    stTstVerifyAstNode_(ast, stAstNode::Type::root, stLocation(0u, 330u, 0u, 107u, 0u, 0u));
    ASSERT_TRUE(ast.GetBlockConst().HasRef());
    
    const stAnBlock& blockA = ast.GetBlockConst().Ref();
    
    stTstVerifyAstNode_(blockA, stAstNode::Type::block, stLocation(0u, 330u, 0u, 107u, 0u, 0u));
    stTstVerifyObject_(blockA.GetParentConst().GetType(), blockA.GetParentConst().AsAstConst().Ref(),
        stAstNode::Type::root, ast);
    ASSERT_EQ(blockA.GetBlockElementsConst().Length(), 1);
    
    const stAnBlockElement& blockElementA = blockA.GetBlockElementsConst()[0].Ref();
    
    stTstVerifyAstNode_(blockElementA, stAstNode::Type::blockElement, stLocation(0u, 330u, 0u, 107u, 0u, 0u));
    ASSERT_EQ(&blockElementA.GetParentConst().Ref(), &blockA);
    ASSERT_EQ(blockElementA.GetIndex(), 0);
    ASSERT_EQ(blockElementA.GetValueConst().GetType(), stAnBlockElement::Value::Type::functionBlock);
    ASSERT_TRUE(blockElementA.GetValueConst().AsFunctionBlockConst().HasRef());
    
    const stAnFunctionBlock& functionBlock = blockElementA.GetValueConst().AsFunctionBlockConst().Ref();
    
    stTstVerifyAstNode_(functionBlock, stAstNode::Type::functionBlock, stLocation(0u, 330u, 0u, 107u, 0u, 0u));
    ASSERT_EQ(&functionBlock.GetParentConst().Ref(), &blockElementA);
    ASSERT_FALSE(functionBlock.GetAnnotationConst().HasRef());
    ASSERT_FALSE(functionBlock.GetTkAsyncConst().HasRef());
    stTstVerifyToken(functionBlock.GetTkFunctionConst(), stTokenType::function, stLocation(0u, 8u, 0u, 1u, 0u, 0u));
    stTstVerifyToken(functionBlock.GetTkIdentifierConst(), stTokenType::identifier,
        stLocation(9u, 39u, 2u, 1u, 0u, 9u));
    ASSERT_TRUE(functionBlock.GetParameterListFragmentConst().HasRef());
    ASSERT_FALSE(functionBlock.GetTkExportConst().HasRef());
    ASSERT_TRUE(functionBlock.GetBlockConst().HasRef());
    stTstVerifyToken(functionBlock.GetTkEndFunctionConst(), stTokenType::endFunction,
        stLocation(319u, 11u, 106u, 1u, 11u, 0u));
    
    const stAnParameterListFragment& parameterListFragment = functionBlock.GetParameterListFragmentConst().Ref();
    
    stTstVerifyAstNode_(parameterListFragment, stAstNode::Type::parameterListFragment,
        stLocation(48u, 8u, 3u, 3u, 0u, 48u));
    stTstVerifyObject_(parameterListFragment.GetParentConst().GetType(),
        parameterListFragment.GetParentConst().AsFunctionBlockConst().Ref(), stAstNode::Type::functionBlock,
        functionBlock);
    stTstVerifyToken(parameterListFragment.GetTkLeftParenthesisConst(), stTokenType::leftParenthesis,
        stLocation(48u, 1u, 3u, 1u, 0u, 48u));
    ASSERT_TRUE(parameterListFragment.GetParameterConst().HasRef());
    ASSERT_TRUE(parameterListFragment.GetElementsConst().IsEmpty());
    stTstVerifyToken(parameterListFragment.GetTkRightParenthesisConst(), stTokenType::rightParenthesis,
        stLocation(55u, 1u, 5u, 1u, 0u, 55u));
    
    const stAnParameter& parameter = parameterListFragment.GetParameterConst().Ref();
    
    stTstVerifyAstNode_(parameter, stAstNode::Type::parameter, stLocation(49u, 6u, 4u, 1u, 0u, 49u));
    stTstVerifyObject_(parameter.GetParentConst().GetType(),
            parameter.GetParentConst().AsParameterListFragmentConst().Ref(),
        stAstNode::Type::parameterListFragment, parameterListFragment);
    ASSERT_FALSE(parameter.GetTkValConst().HasRef());
    stTstVerifyToken(parameter.GetTkIdentifierConst(), stTokenType::identifier, stLocation(49u, 6u, 4u, 1u, 0u, 49u));
    ASSERT_FALSE(parameter.GetValueConst().HasRef());
    
    const stAnBlock& blockB = functionBlock.GetBlockConst().Ref();
    
    stTstVerifyAstNode_(blockB, stAstNode::Type::block, stLocation(61u, 257u, 8u, 97u, 1u, 4u));
    stTstVerifyObject_(blockB.GetParentConst().GetType(), blockB.GetParentConst().AsFunctionBlockConst().Ref(),
        stAstNode::Type::functionBlock, functionBlock);
    ASSERT_EQ(blockB.GetBlockElementsConst().Length(), 5);
    
    const stAnBlockElement& blockElementB = blockB.GetBlockElementsConst()[0].Ref();
    
    stTstVerifyAstNode_(blockElementB, stAstNode::Type::blockElement, stLocation(61u, 25u, 8u, 9u, 1u, 4u));
    ASSERT_EQ(&blockElementB.GetParentConst().Ref(), &blockB);
    ASSERT_EQ(blockElementB.GetIndex(), 0);
    ASSERT_EQ(blockElementB.GetValueConst().GetType(), stAnBlockElement::Value::Type::settingStatement);
    ASSERT_TRUE(blockElementB.GetValueConst().AsSettingStatementConst().HasRef());
    
    const stAnSettingStatement& settingStatementA = blockElementB.GetValueConst().AsSettingStatementConst().Ref();
    
    stTstVerifyAstNode_(settingStatementA, stAstNode::Type::settingStatement, stLocation(61u, 25u, 8u, 9u, 1u, 4u));
    ASSERT_EQ(&settingStatementA.GetParentConst().Ref(), &blockElementB);
    ASSERT_EQ(settingStatementA.GetOperandConst().GetType(), stAnSettingStatement::Operand::Type::identifier);
    stTstVerifyToken(settingStatementA.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(61u, 6u, 8u, 1u, 1u, 4u));
    stTstVerifyToken(settingStatementA.GetTkEqualsConst(), stTokenType::equals, stLocation(68u, 1u, 10u, 1u, 1u, 11u));
    ASSERT_TRUE(settingStatementA.GetExpressionConst().HasRef());
    stTstVerifyToken(settingStatementA.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(85u, 1u, 16u, 1u, 1u, 28u));
    
    const stAnExpression& expressionA = settingStatementA.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionA, stAstNode::Type::expression, stLocation(70u, 15u, 12u, 4u, 1u, 13u));
    stTstVerifyObject_(expressionA.GetParentConst().GetType(),
        expressionA.GetParentConst().AsSettingStatementConst().Ref(), stAstNode::Type::settingStatement,
        settingStatementA);
    ASSERT_EQ(expressionA.GetValueConst().GetType(), stAnExpression::Value::Type::callExpression);
    ASSERT_TRUE(expressionA.GetValueConst().AsCallExpressionConst().HasRef());
    
    const stAnCallExpression& callExpressionA = expressionA.GetValueConst().AsCallExpressionConst().Ref();
    
    stTstVerifyAstNode_(callExpressionA, stAstNode::Type::callExpression, stLocation(70u, 15u, 12u, 4u, 1u, 13u));
    stTstVerifyObject_(callExpressionA.GetParentConst().GetType(),
        callExpressionA.GetParentConst().AsExpressionConst().Ref(), stAstNode::Type::expression, expressionA);
    ASSERT_EQ(callExpressionA.GetOperandConst().GetType(), stAnCallExpression::Operand::Type::identifier);
    stTstVerifyToken(callExpressionA.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(70u, 7u, 12u, 1u, 1u, 13u));
    ASSERT_TRUE(callExpressionA.GetArgumentListFragmentConst().HasRef());
    
    const stAnArgumentListFragment& argumentListFragmentA = callExpressionA.GetArgumentListFragmentConst().Ref();
    
    stTstVerifyAstNode_(argumentListFragmentA, stAstNode::Type::argumentListFragment,
        stLocation(77u, 8u, 13u, 3u, 1u, 20u));
    stTstVerifyObject_(argumentListFragmentA.GetParentConst().GetType(),
        argumentListFragmentA.GetParentConst().AsCallExpressionConst().Ref(), stAstNode::Type::callExpression,
        callExpressionA);
    stTstVerifyToken(argumentListFragmentA.GetTkLeftParenthesisConst(), stTokenType::leftParenthesis,
        stLocation(77u, 1u, 13u, 1u, 1u, 20u));
    ASSERT_TRUE(argumentListFragmentA.GetExpressionConst().HasRef());
    ASSERT_TRUE(argumentListFragmentA.GetElementsConst().IsEmpty());
    stTstVerifyToken(argumentListFragmentA.GetTkRightParenthesisConst(), stTokenType::rightParenthesis,
        stLocation(84u, 1u, 15u, 1u, 1u, 27u));
    
    const stAnExpression& expressionB = argumentListFragmentA.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionB, stAstNode::Type::expression, stLocation(78u, 6u, 14u, 1u, 1u, 21u));
    stTstVerifyObject_(expressionB.GetParentConst().GetType(),
        expressionB.GetParentConst().AsArgumentListFragmentConst().Ref(),
        stAstNode::Type::argumentListFragment, argumentListFragmentA);
    ASSERT_EQ(expressionB.GetValueConst().GetType(), stAnExpression::Value::Type::identifier);
    stTstVerifyToken(expressionB.GetValueConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(78u, 6u, 14u, 1u, 1u, 21u));
    
    const stAnBlockElement& blockElementC = blockB.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode_(blockElementC, stAstNode::Type::blockElement, stLocation(96u, 45u, 21u, 17u, 3u, 4u));
    ASSERT_EQ(&blockElementC.GetParentConst().Ref(), &blockB);
    ASSERT_EQ(blockElementC.GetIndex(), 1);
    ASSERT_EQ(blockElementC.GetValueConst().GetType(), stAnBlockElement::Value::Type::settingStatement);
    ASSERT_TRUE(blockElementC.GetValueConst().AsSettingStatementConst().HasRef());
    
    const stAnSettingStatement& settingStatementB = blockElementC.GetValueConst().AsSettingStatementConst().Ref();
    
    stTstVerifyAstNode_(settingStatementB, stAstNode::Type::settingStatement, stLocation(96u, 45u, 21u, 17u, 3u, 4u));
    ASSERT_EQ(&settingStatementB.GetParentConst().Ref(), &blockElementC);
    ASSERT_EQ(settingStatementB.GetOperandConst().GetType(), stAnSettingStatement::Operand::Type::identifier);
    stTstVerifyToken(settingStatementB.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(96u, 6u, 21u, 1u, 3u, 4u));
    stTstVerifyToken(settingStatementB.GetTkEqualsConst(), stTokenType::equals, stLocation(103u, 1u, 23u, 1u, 3u, 11u));
    ASSERT_TRUE(settingStatementB.GetExpressionConst().HasRef());
    stTstVerifyToken(settingStatementB.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(140u, 1u, 37u, 1u, 3u, 48u));
    
    const stAnExpression& expressionC = settingStatementB.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionC, stAstNode::Type::expression, stLocation(105u, 35u, 25u, 12u, 3u, 13u));
    stTstVerifyObject_(expressionC.GetParentConst().GetType(),
        expressionC.GetParentConst().AsSettingStatementConst().Ref(), stAstNode::Type::settingStatement,
        settingStatementB);
    ASSERT_EQ(expressionC.GetValueConst().GetType(), stAnExpression::Value::Type::callExpression);
    ASSERT_TRUE(expressionC.GetValueConst().AsCallExpressionConst().HasRef());
    
    const stAnCallExpression& callExpressionB = expressionC.GetValueConst().AsCallExpressionConst().Ref();
    
    stTstVerifyAstNode_(callExpressionB, stAstNode::Type::callExpression, stLocation(105u, 35u, 25u, 12u, 3u, 13u));
    stTstVerifyObject_(callExpressionB.GetParentConst().GetType(),
        callExpressionB.GetParentConst().AsExpressionConst().Ref(), stAstNode::Type::expression, expressionC);
    ASSERT_EQ(callExpressionB.GetOperandConst().GetType(), stAnCallExpression::Operand::Type::identifier);
    stTstVerifyToken(callExpressionB.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(105u, 10u, 25u, 1u, 3u, 13u));
    ASSERT_TRUE(callExpressionB.GetArgumentListFragmentConst().HasRef());
    
    const stAnArgumentListFragment& argumentListFragmentB = callExpressionB.GetArgumentListFragmentConst().Ref();
    
    stTstVerifyAstNode_(argumentListFragmentB, stAstNode::Type::argumentListFragment,
        stLocation(115u, 25u, 26u, 11u, 3u, 23u));
    stTstVerifyObject_(argumentListFragmentB.GetParentConst().GetType(),
        argumentListFragmentB.GetParentConst().AsCallExpressionConst().Ref(), stAstNode::Type::callExpression,
        callExpressionB);
    stTstVerifyToken(argumentListFragmentB.GetTkLeftParenthesisConst(), stTokenType::leftParenthesis,
        stLocation(115u, 1u, 26u, 1u, 3u, 23u));
    ASSERT_TRUE(argumentListFragmentB.GetExpressionConst().HasRef());
    ASSERT_EQ(argumentListFragmentB.GetElementsConst().Length(), 2);
    stTstVerifyToken(argumentListFragmentB.GetTkRightParenthesisConst(), stTokenType::rightParenthesis,
        stLocation(139u, 1u, 36u, 1u, 3u, 47u));
    
    const stAnExpression& expressionD = argumentListFragmentB.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionD, stAstNode::Type::expression, stLocation(116u, 6u, 27u, 1u, 3u, 24u));
    stTstVerifyObject_(expressionD.GetParentConst().GetType(),
        expressionD.GetParentConst().AsArgumentListFragmentConst().Ref(),
        stAstNode::Type::argumentListFragment, argumentListFragmentB);
    ASSERT_EQ(expressionD.GetValueConst().GetType(), stAnExpression::Value::Type::identifier);
    stTstVerifyToken(expressionD.GetValueConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(116u, 6u, 27u, 1u, 3u, 24u));
    
    const stAnArgumentListFragmentElement& argumentListFragmentElementA =
        argumentListFragmentB.GetElementsConst()[0].Ref();
    
    stTstVerifyAstNode_(argumentListFragmentElementA, stAstNode::Type::argumentListFragmentElement,
        stLocation(122u, 12u, 28u, 5u, 3u, 30u));
    ASSERT_EQ(&argumentListFragmentElementA.GetParentConst().Ref(), &argumentListFragmentB);
    ASSERT_EQ(argumentListFragmentElementA.GetIndex(), 0);
    stTstVerifyToken(argumentListFragmentElementA.GetTkCommaConst(), stTokenType::comma,
        stLocation(122u, 1u, 28u, 1u, 3u, 30u));
    ASSERT_TRUE(argumentListFragmentElementA.GetExpressionConst().HasRef());
    
    const stAnExpression& expressionE = argumentListFragmentElementA.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionE, stAstNode::Type::expression, stLocation(124u, 10u, 30u, 3u, 3u, 32u));
    stTstVerifyObject_(expressionE.GetParentConst().GetType(),
        expressionE.GetParentConst().AsArgumentListFragmentElementConst().Ref(),
        stAstNode::Type::argumentListFragmentElement, argumentListFragmentElementA);
    ASSERT_EQ(expressionE.GetValueConst().GetType(), stAnExpression::Value::Type::memberAccessExpression);
    ASSERT_TRUE(expressionE.GetValueConst().AsMemberAccessExpressionConst().HasRef());
    
    const stAnMemberAccessExpression& memberAccessExpressionA =
        expressionE.GetValueConst().AsMemberAccessExpressionConst().Ref();
    
    stTstVerifyAstNode_(memberAccessExpressionA, stAstNode::Type::memberAccessExpression,
        stLocation(124u, 10u, 30u, 3u, 3u, 32u));
    stTstVerifyObject_(memberAccessExpressionA.GetParentConst().GetType(),
        memberAccessExpressionA.GetParentConst().AsExpressionConst().Ref(), stAstNode::Type::expression, expressionE);
    ASSERT_EQ(memberAccessExpressionA.GetOperandConst().GetType(),
        stAnMemberAccessExpression::Operand::Type::identifier);
    stTstVerifyToken(memberAccessExpressionA.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(124u, 5u, 30u, 1u, 3u, 32u));
    stTstVerifyToken(memberAccessExpressionA.GetTkFullStopConst(), stTokenType::fullStop,
        stLocation(129u, 1u, 31u, 1u, 3u, 37u));
    stTstVerifyToken(memberAccessExpressionA.GetTkIdentifierConst(), stTokenType::identifier,
        stLocation(130u, 4u, 32u, 1u, 3u, 38u));
    
    const stAnArgumentListFragmentElement& argumentListFragmentElementB =
        argumentListFragmentB.GetElementsConst()[1].Ref();
    
    stTstVerifyAstNode_(argumentListFragmentElementB, stAstNode::Type::argumentListFragmentElement,
        stLocation(134u, 5u, 33u, 3u, 3u, 42u));
    ASSERT_EQ(&argumentListFragmentElementB.GetParentConst().Ref(), &argumentListFragmentB);
    ASSERT_EQ(argumentListFragmentElementB.GetIndex(), 1);
    stTstVerifyToken(argumentListFragmentElementB.GetTkCommaConst(), stTokenType::comma,
        stLocation(134u, 1u, 33u, 1u, 3u, 42u));
    ASSERT_TRUE(argumentListFragmentElementB.GetExpressionConst().HasRef());
    
    const stAnExpression& expressionF = argumentListFragmentElementB.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionF, stAstNode::Type::expression, stLocation(136u, 3u, 35u, 1u, 3u, 44u));
    stTstVerifyObject_(expressionF.GetParentConst().GetType(),
        expressionF.GetParentConst().AsArgumentListFragmentElementConst().Ref(),
        stAstNode::Type::argumentListFragmentElement, argumentListFragmentElementB);
    ASSERT_EQ(expressionF.GetValueConst().GetType(), stAnExpression::Value::Type::value);
    ASSERT_TRUE(expressionF.GetValueConst().AsValueConst().HasRef());
    
    const stAnValue& valueA = expressionF.GetValueConst().AsValueConst().Ref();
    
    stTstVerifyAstNode_(valueA, stAstNode::Type::value, stLocation(136u, 3u, 35u, 1u, 3u, 44u));
    stTstVerifyObject_(valueA.GetParentConst().GetType(), valueA.GetParentConst().AsExpressionConst().Ref(),
        stAstNode::Type::expression, expressionF);
    ASSERT_EQ(valueA.GetValueConst().GetType(), stAnValue::Value::Type::string);
    ASSERT_TRUE(valueA.GetValueConst().AsStringConst().HasRef());
    
    const stAnString& stringA = valueA.GetValueConst().AsStringConst().Ref();
    
    stTstVerifyAstNode_(stringA, stAstNode::Type::string, stLocation(136u, 3u, 35u, 1u, 3u, 44u));
    ASSERT_EQ(&stringA.GetParentConst().Ref(), &valueA);
    ASSERT_EQ(stringA.GetValueConst().GetType(), stAnString::Value::Type::singleLine);
    stTstVerifyToken(stringA.GetValueConst().AsSingleLineStringConst().Ref(), stTokenType::singleLineString,
        stLocation(136u, 3u, 35u, 1u, 3u, 44u));
    
    const stAnBlockElement& blockElementD = blockB.GetBlockElementsConst()[2].Ref();
    
    stTstVerifyAstNode_(blockElementD, stAstNode::Type::blockElement, stLocation(146u, 44u, 40u, 17u, 4u, 4u));
    ASSERT_EQ(&blockElementD.GetParentConst().Ref(), &blockB);
    ASSERT_EQ(blockElementD.GetIndex(), 2);
    ASSERT_EQ(blockElementD.GetValueConst().GetType(), stAnBlockElement::Value::Type::settingStatement);
    ASSERT_TRUE(blockElementD.GetValueConst().AsSettingStatementConst().HasRef());
    
    const stAnSettingStatement& settingStatementC = blockElementD.GetValueConst().AsSettingStatementConst().Ref();
    
    stTstVerifyAstNode_(settingStatementC, stAstNode::Type::settingStatement, stLocation(146u, 44u, 40u, 17u, 4u, 4u));
    ASSERT_EQ(&settingStatementC.GetParentConst().Ref(), &blockElementD);
    ASSERT_EQ(settingStatementC.GetOperandConst().GetType(), stAnSettingStatement::Operand::Type::identifier);
    stTstVerifyToken(settingStatementC.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(146u, 6u, 40u, 1u, 4u, 4u));
    stTstVerifyToken(settingStatementC.GetTkEqualsConst(), stTokenType::equals, stLocation(153u, 1u, 42u, 1u, 4u, 11u));
    ASSERT_TRUE(settingStatementC.GetExpressionConst().HasRef());
    stTstVerifyToken(settingStatementC.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(189u, 1u, 56u, 1u, 4u, 47u));
    
    const stAnExpression& expressionG = settingStatementC.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionG, stAstNode::Type::expression, stLocation(155u, 34u, 44u, 12u, 4u, 13u));
    stTstVerifyObject_(expressionG.GetParentConst().GetType(),
        expressionG.GetParentConst().AsSettingStatementConst().Ref(), stAstNode::Type::settingStatement,
        settingStatementC);
    ASSERT_EQ(expressionG.GetValueConst().GetType(), stAnExpression::Value::Type::callExpression);
    ASSERT_TRUE(expressionG.GetValueConst().AsCallExpressionConst().HasRef());
    
    const stAnCallExpression& callExpressionC = expressionG.GetValueConst().AsCallExpressionConst().Ref();
    
    stTstVerifyAstNode_(callExpressionC, stAstNode::Type::callExpression, stLocation(155u, 34u, 44u, 12u, 4u, 13u));
    stTstVerifyObject_(callExpressionC.GetParentConst().GetType(),
        callExpressionC.GetParentConst().AsExpressionConst().Ref(), stAstNode::Type::expression, expressionG);
    ASSERT_EQ(callExpressionC.GetOperandConst().GetType(), stAnCallExpression::Operand::Type::identifier);
    stTstVerifyToken(callExpressionC.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(155u, 10u, 44u, 1u, 4u, 13u));
    ASSERT_TRUE(callExpressionC.GetArgumentListFragmentConst().HasRef());
    
    const stAnArgumentListFragment& argumentListFragmentC = callExpressionC.GetArgumentListFragmentConst().Ref();
    
    stTstVerifyAstNode_(argumentListFragmentC, stAstNode::Type::argumentListFragment,
        stLocation(165u, 24u, 45u, 11u, 4u, 23u));
    stTstVerifyObject_(argumentListFragmentC.GetParentConst().GetType(),
        argumentListFragmentC.GetParentConst().AsCallExpressionConst().Ref(), stAstNode::Type::callExpression,
        callExpressionC);
    stTstVerifyToken(argumentListFragmentC.GetTkLeftParenthesisConst(), stTokenType::leftParenthesis,
        stLocation(165u, 1u, 45u, 1u, 4u, 23u));
    ASSERT_TRUE(argumentListFragmentC.GetExpressionConst().HasRef());
    ASSERT_EQ(argumentListFragmentC.GetElementsConst().Length(), 2);
    stTstVerifyToken(argumentListFragmentC.GetTkRightParenthesisConst(), stTokenType::rightParenthesis,
        stLocation(188u, 1u, 55u, 1u, 4u, 46u));
    
    const stAnExpression& expressionH = argumentListFragmentC.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionH, stAstNode::Type::expression, stLocation(166u, 6u, 46u, 1u, 4u, 24u));
    stTstVerifyObject_(expressionH.GetParentConst().GetType(),
        expressionH.GetParentConst().AsArgumentListFragmentConst().Ref(),
        stAstNode::Type::argumentListFragment, argumentListFragmentC);
    ASSERT_EQ(expressionH.GetValueConst().GetType(), stAnExpression::Value::Type::identifier);
    stTstVerifyToken(expressionH.GetValueConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(166u, 6u, 46u, 1u, 4u, 24u));
    
    const stAnArgumentListFragmentElement& argumentListFragmentElementC =
        argumentListFragmentC.GetElementsConst()[0].Ref();
    
    stTstVerifyAstNode_(argumentListFragmentElementC, stAstNode::Type::argumentListFragmentElement,
        stLocation(172u, 11u, 47u, 5u, 4u, 30u));
    ASSERT_EQ(&argumentListFragmentElementC.GetParentConst().Ref(), &argumentListFragmentC);
    ASSERT_EQ(argumentListFragmentElementC.GetIndex(), 0);
    stTstVerifyToken(argumentListFragmentElementC.GetTkCommaConst(), stTokenType::comma,
        stLocation(172u, 1u, 47u, 1u, 4u, 30u));
    ASSERT_TRUE(argumentListFragmentElementC.GetExpressionConst().HasRef());
    
    const stAnExpression& expressionI = argumentListFragmentElementC.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionI, stAstNode::Type::expression, stLocation(174u, 9u, 49u, 3u, 4u, 32u));
    stTstVerifyObject_(expressionI.GetParentConst().GetType(),
        expressionI.GetParentConst().AsArgumentListFragmentElementConst().Ref(),
        stAstNode::Type::argumentListFragmentElement, argumentListFragmentElementC);
    ASSERT_EQ(expressionI.GetValueConst().GetType(), stAnExpression::Value::Type::memberAccessExpression);
    ASSERT_TRUE(expressionI.GetValueConst().AsMemberAccessExpressionConst().HasRef());
    
    const stAnMemberAccessExpression& memberAccessExpressionB =
        expressionI.GetValueConst().AsMemberAccessExpressionConst().Ref();
    
    stTstVerifyAstNode_(memberAccessExpressionB, stAstNode::Type::memberAccessExpression,
        stLocation(174u, 9u, 49u, 3u, 4u, 32u));
    stTstVerifyObject_(memberAccessExpressionB.GetParentConst().GetType(),
        memberAccessExpressionB.GetParentConst().AsExpressionConst().Ref(), stAstNode::Type::expression, expressionI);
    ASSERT_EQ(memberAccessExpressionB.GetOperandConst().GetType(),
        stAnMemberAccessExpression::Operand::Type::identifier);
    stTstVerifyToken(memberAccessExpressionB.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(174u, 5u, 49u, 1u, 4u, 32u));
    stTstVerifyToken(memberAccessExpressionB.GetTkFullStopConst(), stTokenType::fullStop,
        stLocation(179u, 1u, 50u, 1u, 4u, 37u));
    stTstVerifyToken(memberAccessExpressionB.GetTkIdentifierConst(), stTokenType::identifier,
        stLocation(180u, 3u, 51u, 1u, 4u, 38u));
    
    const stAnArgumentListFragmentElement& argumentListFragmentElementD =
        argumentListFragmentC.GetElementsConst()[1].Ref();
    
    stTstVerifyAstNode_(argumentListFragmentElementD, stAstNode::Type::argumentListFragmentElement,
        stLocation(183u, 5u, 52u, 3u, 4u, 41u));
    ASSERT_EQ(&argumentListFragmentElementD.GetParentConst().Ref(), &argumentListFragmentC);
    ASSERT_EQ(argumentListFragmentElementD.GetIndex(), 1);
    stTstVerifyToken(argumentListFragmentElementD.GetTkCommaConst(), stTokenType::comma,
        stLocation(183u, 1u, 52u, 1u, 4u, 41u));
    ASSERT_TRUE(argumentListFragmentElementD.GetExpressionConst().HasRef());
    
    const stAnExpression& expressionJ = argumentListFragmentElementD.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionJ, stAstNode::Type::expression, stLocation(185u, 3u, 54u, 1u, 4u, 43u));
    stTstVerifyObject_(expressionJ.GetParentConst().GetType(),
        expressionJ.GetParentConst().AsArgumentListFragmentElementConst().Ref(),
        stAstNode::Type::argumentListFragmentElement, argumentListFragmentElementD);
    ASSERT_EQ(expressionJ.GetValueConst().GetType(), stAnExpression::Value::Type::value);
    ASSERT_TRUE(expressionJ.GetValueConst().AsValueConst().HasRef());
    
    const stAnValue& valueB = expressionJ.GetValueConst().AsValueConst().Ref();
    
    stTstVerifyAstNode_(valueB, stAstNode::Type::value, stLocation(185u, 3u, 54u, 1u, 4u, 43u));
    stTstVerifyObject_(valueB.GetParentConst().GetType(), valueB.GetParentConst().AsExpressionConst().Ref(),
        stAstNode::Type::expression, expressionJ);
    ASSERT_EQ(valueB.GetValueConst().GetType(), stAnValue::Value::Type::string);
    ASSERT_TRUE(valueB.GetValueConst().AsStringConst().HasRef());
    
    const stAnString& stringB = valueB.GetValueConst().AsStringConst().Ref();
    
    stTstVerifyAstNode_(stringB, stAstNode::Type::string, stLocation(185u, 3u, 54u, 1u, 4u, 43u));
    ASSERT_EQ(&stringB.GetParentConst().Ref(), &valueB);
    ASSERT_EQ(stringB.GetValueConst().GetType(), stAnString::Value::Type::singleLine);
    stTstVerifyToken(stringB.GetValueConst().AsSingleLineStringConst().Ref(), stTokenType::singleLineString,
        stLocation(185u, 3u, 54u, 1u, 4u, 43u));
    
    const stAnBlockElement& blockElementE = blockB.GetBlockElementsConst()[3].Ref();
    
    stTstVerifyAstNode_(blockElementE, stAstNode::Type::blockElement, stLocation(200u, 94u, 61u, 36u, 6u, 4u));
    ASSERT_EQ(&blockElementE.GetParentConst().Ref(), &blockB);
    ASSERT_EQ(blockElementE.GetIndex(), 3);
    ASSERT_EQ(blockElementE.GetValueConst().GetType(), stAnBlockElement::Value::Type::whileLoop);
    ASSERT_TRUE(blockElementE.GetValueConst().AsWhileLoopConst().HasRef());
    
    const stAnWhileLoop& whileLoop = blockElementE.GetValueConst().AsWhileLoopConst().Ref();
    
    stTstVerifyAstNode_(whileLoop, stAstNode::Type::whileLoop, stLocation(200u, 94u, 61u, 36u, 6u, 4u));
    ASSERT_EQ(&whileLoop.GetParentConst().Ref(), &blockElementE);
    stTstVerifyToken(whileLoop.GetTkWhileConst(), stTokenType::while_, stLocation(200u, 5u, 61u, 1u, 6u, 4u));
    ASSERT_TRUE(whileLoop.GetExpressionConst().HasRef());
    stTstVerifyToken(whileLoop.GetTkDoConst(), stTokenType::do_, stLocation(233u, 2u, 75u, 1u, 6u, 37u));
    ASSERT_TRUE(whileLoop.GetBlockConst().HasRef());
    stTstVerifyToken(whileLoop.GetTkEndDoConst(), stTokenType::endDo, stLocation(288u, 5u, 95u, 1u, 8u, 4u));
    stTstVerifyToken(whileLoop.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(293u, 1u, 96u, 1u, 8u, 9u));
    
    const stAnExpression& expressionK = whileLoop.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionK, stAstNode::Type::expression, stLocation(206u, 26u, 63u, 11u, 6u, 10u));
    stTstVerifyObject_(expressionK.GetParentConst().GetType(), expressionK.GetParentConst().AsWhileLoopConst().Ref(),
        stAstNode::Type::whileLoop, whileLoop);
    ASSERT_EQ(expressionK.GetValueConst().GetType(), stAnExpression::Value::Type::comparisonExpression);
    ASSERT_TRUE(expressionK.GetValueConst().AsComparisonExpressionConst().HasRef());
    
    const stAnComparisonExpression& comparisonExpression =
        expressionK.GetValueConst().AsComparisonExpressionConst().Ref();
    
    stTstVerifyAstNode_(comparisonExpression, stAstNode::Type::comparisonExpression,
        stLocation(206u, 26u, 63u, 11u, 6u, 10u));
    ASSERT_EQ(&comparisonExpression.GetParentConst().Ref(), &expressionK);
    ASSERT_TRUE(comparisonExpression.GetLeftExpressionConst().HasRef());
    ASSERT_EQ(comparisonExpression.GetOperationConst().GetType(), stAnComparisonExpression::Operation::Type::notEquals);
    stTstVerifyToken(comparisonExpression.GetOperationConst().AsNotEqualsConst().Ref(), stTokenType::notEquals,
        stLocation(228u, 2u, 71u, 1u, 6u, 32u));
    ASSERT_TRUE(comparisonExpression.GetRightExpressionConst().HasRef());
    
    const stAnExpression& expressionL = comparisonExpression.GetLeftExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionL, stAstNode::Type::expression, stLocation(206u, 21u, 63u, 7u, 6u, 10u));
    stTstVerifyObject_(expressionL.GetParentConst().GetType(),
        expressionL.GetParentConst().AsComparisonExpressionConst().Ref(), stAstNode::Type::comparisonExpression,
        comparisonExpression);
    ASSERT_EQ(expressionL.GetValueConst().GetType(), stAnExpression::Value::Type::callExpression);
    ASSERT_TRUE(expressionL.GetValueConst().AsCallExpressionConst().HasRef());
    
    const stAnCallExpression& callExpressionD = expressionL.GetValueConst().AsCallExpressionConst().Ref();
    
    stTstVerifyAstNode_(callExpressionD, stAstNode::Type::callExpression, stLocation(206u, 21u, 63u, 7u, 6u, 10u));
    stTstVerifyObject_(callExpressionD.GetParentConst().GetType(),
        callExpressionD.GetParentConst().AsExpressionConst().Ref(), stAstNode::Type::expression, expressionL);
    ASSERT_EQ(callExpressionD.GetOperandConst().GetType(), stAnCallExpression::Operand::Type::identifier);
    stTstVerifyToken(callExpressionD.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(206u, 7u, 63u, 1u, 6u, 10u));
    ASSERT_TRUE(callExpressionD.GetArgumentListFragmentConst().HasRef());
    
    const stAnArgumentListFragment& argumentListFragmentD = callExpressionD.GetArgumentListFragmentConst().Ref();
    
    stTstVerifyAstNode_(argumentListFragmentD, stAstNode::Type::argumentListFragment,
        stLocation(213u, 14u, 64u, 6u, 6u, 17u));
    stTstVerifyObject_(argumentListFragmentD.GetParentConst().GetType(),
        argumentListFragmentD.GetParentConst().AsCallExpressionConst().Ref(), stAstNode::Type::callExpression,
        callExpressionD);
    stTstVerifyToken(argumentListFragmentD.GetTkLeftParenthesisConst(), stTokenType::leftParenthesis,
        stLocation(213u, 1u, 64u, 1u, 6u, 17u));
    ASSERT_TRUE(argumentListFragmentD.GetExpressionConst().HasRef());
    ASSERT_EQ(argumentListFragmentD.GetElementsConst().Length(), 1);
    stTstVerifyToken(argumentListFragmentD.GetTkRightParenthesisConst(), stTokenType::rightParenthesis,
        stLocation(226u, 1u, 69u, 1u, 6u, 30u));
    
    const stAnExpression& expressionM = argumentListFragmentD.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionM, stAstNode::Type::expression, stLocation(214u, 6u, 65u, 1u, 6u, 18u));
    stTstVerifyObject_(expressionM.GetParentConst().GetType(),
        expressionM.GetParentConst().AsArgumentListFragmentConst().Ref(),
        stAstNode::Type::argumentListFragment, argumentListFragmentD);
    ASSERT_EQ(expressionM.GetValueConst().GetType(), stAnExpression::Value::Type::identifier);
    stTstVerifyToken(expressionM.GetValueConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(214u, 6u, 65u, 1u, 6u, 18u));
    
    const stAnArgumentListFragmentElement& argumentListFragmentElementE =
        argumentListFragmentD.GetElementsConst()[0].Ref();
    
    stTstVerifyAstNode_(argumentListFragmentElementE, stAstNode::Type::argumentListFragmentElement,
        stLocation(220u, 6u, 66u, 3u, 6u, 24u));
    ASSERT_EQ(&argumentListFragmentElementE.GetParentConst().Ref(), &argumentListFragmentD);
    ASSERT_EQ(argumentListFragmentElementE.GetIndex(), 0);
    stTstVerifyToken(argumentListFragmentElementE.GetTkCommaConst(), stTokenType::comma,
        stLocation(220u, 1u, 66u, 1u, 6u, 24u));
    ASSERT_TRUE(argumentListFragmentElementE.GetExpressionConst().HasRef());
    
    const stAnExpression& expressionN = argumentListFragmentElementE.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionN, stAstNode::Type::expression, stLocation(222u, 4u, 68u, 1u, 6u, 26u));
    stTstVerifyObject_(expressionN.GetParentConst().GetType(),
        expressionN.GetParentConst().AsArgumentListFragmentElementConst().Ref(),
        stAstNode::Type::argumentListFragmentElement, argumentListFragmentElementE);
    ASSERT_EQ(expressionN.GetValueConst().GetType(), stAnExpression::Value::Type::value);
    ASSERT_TRUE(expressionN.GetValueConst().AsValueConst().HasRef());
    
    const stAnValue& valueC = expressionN.GetValueConst().AsValueConst().Ref();
    
    stTstVerifyAstNode_(valueC, stAstNode::Type::value, stLocation(222u, 4u, 68u, 1u, 6u, 26u));
    stTstVerifyObject_(valueC.GetParentConst().GetType(), valueC.GetParentConst().AsExpressionConst().Ref(),
        stAstNode::Type::expression, expressionN);
    ASSERT_EQ(valueC.GetValueConst().GetType(), stAnValue::Value::Type::string);
    ASSERT_TRUE(valueC.GetValueConst().AsStringConst().HasRef());
    
    const stAnString& stringC = valueC.GetValueConst().AsStringConst().Ref();
    
    stTstVerifyAstNode_(stringC, stAstNode::Type::string, stLocation(222u, 4u, 68u, 1u, 6u, 26u));
    ASSERT_EQ(&stringC.GetParentConst().Ref(), &valueC);
    ASSERT_EQ(stringC.GetValueConst().GetType(), stAnString::Value::Type::singleLine);
    stTstVerifyToken(stringC.GetValueConst().AsSingleLineStringConst().Ref(), stTokenType::singleLineString,
        stLocation(222u, 4u, 68u, 1u, 6u, 26u));
    
    const stAnExpression& expressionO = comparisonExpression.GetRightExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionO, stAstNode::Type::expression, stLocation(231u, 1u, 73u, 1u, 6u, 35u));
    stTstVerifyObject_(expressionO.GetParentConst().GetType(),
        expressionO.GetParentConst().AsComparisonExpressionConst().Ref(), stAstNode::Type::comparisonExpression,
        comparisonExpression);
    ASSERT_EQ(expressionO.GetValueConst().GetType(), stAnExpression::Value::Type::value);
    ASSERT_TRUE(expressionO.GetValueConst().AsValueConst().HasRef());
    
    const stAnValue& valueD = expressionO.GetValueConst().AsValueConst().Ref();
    
    stTstVerifyAstNode_(valueD, stAstNode::Type::value, stLocation(231u, 1u, 73u, 1u, 6u, 35u));
    stTstVerifyObject_(valueD.GetParentConst().GetType(), valueD.GetParentConst().AsExpressionConst().Ref(),
        stAstNode::Type::expression, expressionO);
    ASSERT_EQ(valueD.GetValueConst().GetType(), stAnValue::Value::Type::float_);
    stTstVerifyToken(valueD.GetValueConst().AsFloatConst().Ref(), stTokenType::float_,
        stLocation(231u, 1u, 73u, 1u, 6u, 35u));
    
    const stAnBlock& blockC = whileLoop.GetBlockConst().Ref();
    
    stTstVerifyAstNode_(blockC, stAstNode::Type::block, stLocation(244u, 39u, 78u, 15u, 7u, 8u));
    stTstVerifyObject_(blockC.GetParentConst().GetType(), blockC.GetParentConst().AsWhileLoopConst().Ref(),
        stAstNode::Type::whileLoop, whileLoop);
    ASSERT_EQ(blockC.GetBlockElementsConst().Length(), 1);
    
    const stAnBlockElement& blockElementF = blockC.GetBlockElementsConst()[0].Ref();
    
    stTstVerifyAstNode_(blockElementF, stAstNode::Type::blockElement, stLocation(244u, 39u, 78u, 15u, 7u, 8u));
    ASSERT_EQ(&blockElementF.GetParentConst().Ref(), &blockC);
    ASSERT_EQ(blockElementF.GetIndex(), 0);
    ASSERT_EQ(blockElementF.GetValueConst().GetType(), stAnBlockElement::Value::Type::settingStatement);
    ASSERT_TRUE(blockElementF.GetValueConst().AsSettingStatementConst().HasRef());
    
    const stAnSettingStatement& settingStatementD = blockElementF.GetValueConst().AsSettingStatementConst().Ref();
    
    stTstVerifyAstNode_(settingStatementD, stAstNode::Type::settingStatement, stLocation(244u, 39u, 78u, 15u, 7u, 8u));
    ASSERT_EQ(&settingStatementD.GetParentConst().Ref(), &blockElementF);
    ASSERT_EQ(settingStatementD.GetOperandConst().GetType(), stAnSettingStatement::Operand::Type::identifier);
    stTstVerifyToken(settingStatementD.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(244u, 6u, 78u, 1u, 7u, 8u));
    stTstVerifyToken(settingStatementD.GetTkEqualsConst(), stTokenType::equals, stLocation(251u, 1u, 80u, 1u, 7u, 15u));
    ASSERT_TRUE(settingStatementD.GetExpressionConst().HasRef());
    stTstVerifyToken(settingStatementD.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(282u, 1u, 92u, 1u, 7u, 46u));
    
    const stAnExpression& expressionP = settingStatementD.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionP, stAstNode::Type::expression, stLocation(253u, 29u, 82u, 10u, 7u, 17u));
    stTstVerifyObject_(expressionP.GetParentConst().GetType(),
        expressionP.GetParentConst().AsSettingStatementConst().Ref(), stAstNode::Type::settingStatement,
        settingStatementD);
    ASSERT_EQ(expressionP.GetValueConst().GetType(), stAnExpression::Value::Type::callExpression);
    ASSERT_TRUE(expressionP.GetValueConst().AsCallExpressionConst().HasRef());
    
    const stAnCallExpression& callExpressionE = expressionP.GetValueConst().AsCallExpressionConst().Ref();
    
    stTstVerifyAstNode_(callExpressionE, stAstNode::Type::callExpression, stLocation(253u, 29u, 82u, 10u, 7u, 17u));
    stTstVerifyObject_(callExpressionE.GetParentConst().GetType(),
        callExpressionE.GetParentConst().AsExpressionConst().Ref(), stAstNode::Type::expression, expressionP);
    ASSERT_EQ(callExpressionE.GetOperandConst().GetType(), stAnCallExpression::Operand::Type::identifier);
    stTstVerifyToken(callExpressionE.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(253u, 10u, 82u, 1u, 7u, 17u));
    ASSERT_TRUE(callExpressionE.GetArgumentListFragmentConst().HasRef());
    
    const stAnArgumentListFragment& argumentListFragmentE = callExpressionE.GetArgumentListFragmentConst().Ref();
    
    stTstVerifyAstNode_(argumentListFragmentE, stAstNode::Type::argumentListFragment,
        stLocation(263u, 19u, 83u, 9u, 7u, 27u));
    stTstVerifyObject_(argumentListFragmentE.GetParentConst().GetType(),
        argumentListFragmentE.GetParentConst().AsCallExpressionConst().Ref(), stAstNode::Type::callExpression,
        callExpressionE);
    stTstVerifyToken(argumentListFragmentE.GetTkLeftParenthesisConst(), stTokenType::leftParenthesis,
        stLocation(263u, 1u, 83u, 1u, 7u, 27u));
    ASSERT_TRUE(argumentListFragmentE.GetExpressionConst().HasRef());
    ASSERT_EQ(argumentListFragmentE.GetElementsConst().Length(), 2);
    stTstVerifyToken(argumentListFragmentE.GetTkRightParenthesisConst(), stTokenType::rightParenthesis,
        stLocation(281u, 1u, 91u, 1u, 7u, 45u));
    
    const stAnExpression& expressionQ = argumentListFragmentE.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionQ, stAstNode::Type::expression, stLocation(264u, 6u, 84u, 1u, 7u, 28u));
    stTstVerifyObject_(expressionQ.GetParentConst().GetType(),
        expressionQ.GetParentConst().AsArgumentListFragmentConst().Ref(),
        stAstNode::Type::argumentListFragment, argumentListFragmentE);
    ASSERT_EQ(expressionQ.GetValueConst().GetType(), stAnExpression::Value::Type::identifier);
    stTstVerifyToken(expressionQ.GetValueConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(264u, 6u, 84u, 1u, 7u, 28u));
    
    const stAnArgumentListFragmentElement& argumentListFragmentElementF =
        argumentListFragmentE.GetElementsConst()[0].Ref();
    
    stTstVerifyAstNode_(argumentListFragmentElementF, stAstNode::Type::argumentListFragmentElement,
        stLocation(270u, 6u, 85u, 3u, 7u, 34u));
    ASSERT_EQ(&argumentListFragmentElementF.GetParentConst().Ref(), &argumentListFragmentE);
    ASSERT_EQ(argumentListFragmentElementF.GetIndex(), 0);
    stTstVerifyToken(argumentListFragmentElementF.GetTkCommaConst(), stTokenType::comma,
        stLocation(270u, 1u, 85u, 1u, 7u, 34u));
    ASSERT_TRUE(argumentListFragmentElementF.GetExpressionConst().HasRef());
    
    const stAnExpression& expressionR = argumentListFragmentElementF.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionR, stAstNode::Type::expression, stLocation(272u, 4u, 87u, 1u, 7u, 36u));
    stTstVerifyObject_(expressionR.GetParentConst().GetType(),
        expressionR.GetParentConst().AsArgumentListFragmentElementConst().Ref(),
        stAstNode::Type::argumentListFragmentElement, argumentListFragmentElementF);
    ASSERT_EQ(expressionR.GetValueConst().GetType(), stAnExpression::Value::Type::value);
    ASSERT_TRUE(expressionR.GetValueConst().AsValueConst().HasRef());
    
    const stAnValue& valueE = expressionR.GetValueConst().AsValueConst().Ref();
    
    stTstVerifyAstNode_(valueE, stAstNode::Type::value, stLocation(272u, 4u, 87u, 1u, 7u, 36u));
    stTstVerifyObject_(valueE.GetParentConst().GetType(), valueE.GetParentConst().AsExpressionConst().Ref(),
        stAstNode::Type::expression, expressionR);
    ASSERT_EQ(valueE.GetValueConst().GetType(), stAnValue::Value::Type::string);
    ASSERT_TRUE(valueE.GetValueConst().AsStringConst().HasRef());
    
    const stAnString& stringD = valueE.GetValueConst().AsStringConst().Ref();
    
    stTstVerifyAstNode_(stringD, stAstNode::Type::string, stLocation(272u, 4u, 87u, 1u, 7u, 36u));
    ASSERT_EQ(&stringD.GetParentConst().Ref(), &valueE);
    ASSERT_EQ(stringD.GetValueConst().GetType(), stAnString::Value::Type::singleLine);
    stTstVerifyToken(stringD.GetValueConst().AsSingleLineStringConst().Ref(), stTokenType::singleLineString,
        stLocation(272u, 4u, 87u, 1u, 7u, 36u));
    
    const stAnArgumentListFragmentElement& argumentListFragmentElementG =
        argumentListFragmentE.GetElementsConst()[1].Ref();
    
    stTstVerifyAstNode_(argumentListFragmentElementG, stAstNode::Type::argumentListFragmentElement,
        stLocation(276u, 5u, 88u, 3u, 7u, 40u));
    ASSERT_EQ(&argumentListFragmentElementG.GetParentConst().Ref(), &argumentListFragmentE);
    ASSERT_EQ(argumentListFragmentElementG.GetIndex(), 1);
    stTstVerifyToken(argumentListFragmentElementG.GetTkCommaConst(), stTokenType::comma,
        stLocation(276u, 1u, 88u, 1u, 7u, 40u));
    ASSERT_TRUE(argumentListFragmentElementG.GetExpressionConst().HasRef());
    
    const stAnExpression& expressionS = argumentListFragmentElementG.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionS, stAstNode::Type::expression, stLocation(278u, 3u, 90u, 1u, 7u, 42u));
    stTstVerifyObject_(expressionS.GetParentConst().GetType(),
        expressionS.GetParentConst().AsArgumentListFragmentElementConst().Ref(),
        stAstNode::Type::argumentListFragmentElement, argumentListFragmentElementG);
    ASSERT_EQ(expressionS.GetValueConst().GetType(), stAnExpression::Value::Type::value);
    ASSERT_TRUE(expressionS.GetValueConst().AsValueConst().HasRef());
    
    const stAnValue& valueF = expressionS.GetValueConst().AsValueConst().Ref();
    
    stTstVerifyAstNode_(valueF, stAstNode::Type::value, stLocation(278u, 3u, 90u, 1u, 7u, 42u));
    stTstVerifyObject_(valueF.GetParentConst().GetType(), valueF.GetParentConst().AsExpressionConst().Ref(),
        stAstNode::Type::expression, expressionS);
    ASSERT_EQ(valueF.GetValueConst().GetType(), stAnValue::Value::Type::string);
    ASSERT_TRUE(valueF.GetValueConst().AsStringConst().HasRef());
    
    const stAnString& stringE = valueF.GetValueConst().AsStringConst().Ref();
    
    stTstVerifyAstNode_(stringE, stAstNode::Type::string, stLocation(278u, 3u, 90u, 1u, 7u, 42u));
    ASSERT_EQ(&stringE.GetParentConst().Ref(), &valueF);
    ASSERT_EQ(stringE.GetValueConst().GetType(), stAnString::Value::Type::singleLine);
    stTstVerifyToken(stringE.GetValueConst().AsSingleLineStringConst().Ref(), stTokenType::singleLineString,
        stLocation(278u, 3u, 90u, 1u, 7u, 42u));
    
    const stAnBlockElement& blockElementG = blockB.GetBlockElementsConst()[4].Ref();
    
    stTstVerifyAstNode_(blockElementG, stAstNode::Type::blockElement, stLocation(304u, 14u, 101u, 4u, 10u, 4u));
    ASSERT_EQ(&blockElementG.GetParentConst().Ref(), &blockB);
    ASSERT_EQ(blockElementG.GetIndex(), 4);
    ASSERT_EQ(blockElementG.GetValueConst().GetType(), stAnBlockElement::Value::Type::returnStatement);
    ASSERT_TRUE(blockElementG.GetValueConst().AsReturnStatementConst().HasRef());
    
    const stAnReturnStatement& returnStatement = blockElementG.GetValueConst().AsReturnStatementConst().Ref();
    
    stTstVerifyAstNode_(returnStatement, stAstNode::Type::returnStatement, stLocation(304u, 14u, 101u, 4u, 10u, 4u));
    ASSERT_EQ(&returnStatement.GetParentConst().Ref(), &blockElementG);
    stTstVerifyToken(returnStatement.GetTkReturnConst(), stTokenType::return_, stLocation(304u, 6u, 101u, 1u, 10u, 4u));
    ASSERT_TRUE(returnStatement.GetExpressionConst().HasRef());
    stTstVerifyToken(returnStatement.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(317u, 1u, 104u, 1u, 10u, 17u));
    
    const stAnExpression& expressionT = returnStatement.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionT, stAstNode::Type::expression, stLocation(311u, 6u, 103u, 1u, 10u, 11u));
    stTstVerifyObject_(expressionT.GetParentConst().GetType(),
        expressionT.GetParentConst().AsReturnStatementConst().Ref(), stAstNode::Type::returnStatement,
        returnStatement);
    ASSERT_EQ(expressionT.GetValueConst().GetType(), stAnExpression::Value::Type::identifier);
    stTstVerifyToken(expressionT.GetValueConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(311u, 6u, 103u, 1u, 10u, 11u));
}
