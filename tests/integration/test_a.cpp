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
#include "../../src/core/ast_node/ast_nodes/disjunction_expression.h"
#include "../../src/core/ast_node/ast_nodes/expression.h"
#include "../../src/core/ast_node/ast_nodes/for_to_loop.h"
#include "../../src/core/ast_node/ast_nodes/function_block.h"
#include "../../src/core/ast_node/ast_nodes/if_statement.h"
#include "../../src/core/ast_node/ast_nodes/parameter.h"
#include "../../src/core/ast_node/ast_nodes/parameter_list_fragment.h"
#include "../../src/core/ast_node/ast_nodes/return_statement.h"
#include "../../src/core/ast_node/ast_nodes/setting_statement.h"
#include "../../src/core/ast_node/ast_nodes/value.h"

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


TEST(stIntegration, TestA) {
    const std::wstring inputString =
        L"Function StringContainsOnlyDigits(String)\n"
        "    Character0Code = 48;\n"
        "    Character9Code = 57;\n"
        "    \n"
        "    For I = 1 To StrLen(String) Do\n"
        "        CharacterCode = CharCode(String, I);\n"
        "        \n"
        "        If CharacterCode < Character0Code\n"
        "            Or CharacterCode > Character9Code Then\n"
        "            Return False;\n"
        "        EndIf;\n"
        "        \n"
        "    EndDo;\n"
        "    \n"
        "    Return True;\n"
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
    
    stTstVerifyAstNode_(ast, stAstNode::Type::root, stLocation(0u, 373u, 0u, 104u, 0u, 0u));
    ASSERT_TRUE(ast.GetBlockConst().HasRef());
    
    const stAnBlock& blockA = ast.GetBlockConst().Ref();
    
    stTstVerifyAstNode_(blockA, stAstNode::Type::block, stLocation(0u, 373u, 0u, 104u, 0u, 0u));
    stTstVerifyObject_(blockA.GetParentConst().GetType(), blockA.GetParentConst().AsAstConst().Ref(),
        stAstNode::Type::root, ast);
    ASSERT_EQ(blockA.GetBlockElementsConst().Length(), 1);
    
    const stAnBlockElement& blockElementA = blockA.GetBlockElementsConst()[0].Ref();
    
    stTstVerifyAstNode_(blockElementA, stAstNode::Type::blockElement, stLocation(0u, 373u, 0u, 104u, 0u, 0u));
    ASSERT_EQ(&blockElementA.GetParentConst().Ref(), &blockA);
    ASSERT_EQ(blockElementA.GetIndex(), 0);
    ASSERT_EQ(blockElementA.GetValueConst().GetType(), stAnBlockElement::Value::Type::functionBlock);
    ASSERT_TRUE(blockElementA.GetValueConst().AsFunctionBlockConst().HasRef());
    
    const stAnFunctionBlock& functionBlock = blockElementA.GetValueConst().AsFunctionBlockConst().Ref();
    
    stTstVerifyAstNode_(functionBlock, stAstNode::Type::functionBlock, stLocation(0u, 373u, 0u, 104u, 0u, 0u));
    ASSERT_EQ(&functionBlock.GetParentConst().Ref(), &blockElementA);
    ASSERT_FALSE(functionBlock.GetAnnotationConst().HasRef());
    ASSERT_FALSE(functionBlock.GetTkAsyncConst().HasRef());
    stTstVerifyToken(functionBlock.GetTkFunctionConst(), stTokenType::function, stLocation(0u, 8u, 0u, 1u, 0u, 0u));
    stTstVerifyToken(functionBlock.GetTkIdentifierConst(), stTokenType::identifier,
        stLocation(9u, 24u, 2u, 1u, 0u, 9u));
    ASSERT_TRUE(functionBlock.GetParameterListFragmentConst().HasRef());
    ASSERT_FALSE(functionBlock.GetTkExportConst().HasRef());
    ASSERT_TRUE(functionBlock.GetBlockConst().HasRef());
    stTstVerifyToken(functionBlock.GetTkEndFunctionConst(), stTokenType::endFunction,
        stLocation(362u, 11u, 103u, 1u, 15u, 0u));
    
    const stAnParameterListFragment& parameterListFragment = functionBlock.GetParameterListFragmentConst().Ref();
    
    stTstVerifyAstNode_(parameterListFragment, stAstNode::Type::parameterListFragment,
        stLocation(33u, 8u, 3u, 3u, 0u, 33u));
    stTstVerifyObject_(parameterListFragment.GetParentConst().GetType(),
        parameterListFragment.GetParentConst().AsFunctionBlockConst().Ref(), stAstNode::Type::functionBlock,
        functionBlock);
    stTstVerifyToken(parameterListFragment.GetTkLeftParenthesisConst(), stTokenType::leftParenthesis,
        stLocation(33u, 1u, 3u, 1u, 0u, 33u));
    ASSERT_TRUE(parameterListFragment.GetParameterConst().HasRef());
    ASSERT_TRUE(parameterListFragment.GetElementsConst().IsEmpty());
    stTstVerifyToken(parameterListFragment.GetTkRightParenthesisConst(), stTokenType::rightParenthesis,
        stLocation(40u, 1u, 5u, 1u, 0u, 40u));
    
    const stAnParameter& parameter = parameterListFragment.GetParameterConst().Ref();
    
    stTstVerifyAstNode_(parameter, stAstNode::Type::parameter, stLocation(34u, 6u, 4u, 1u, 0u, 34u));
    stTstVerifyObject_(parameter.GetParentConst().GetType(),
            parameter.GetParentConst().AsParameterListFragmentConst().Ref(),
        stAstNode::Type::parameterListFragment, parameterListFragment);
    ASSERT_FALSE(parameter.GetTkValConst().HasRef());
    stTstVerifyToken(parameter.GetTkIdentifierConst(), stTokenType::identifier, stLocation(34u, 6u, 4u, 1u, 0u, 34u));
    ASSERT_FALSE(parameter.GetValueConst().HasRef());
    
    const stAnBlock& blockB = functionBlock.GetBlockConst().Ref();
    
    stTstVerifyAstNode_(blockB, stAstNode::Type::block, stLocation(46u, 315u, 8u, 94u, 1u, 4u));
    stTstVerifyObject_(blockB.GetParentConst().GetType(), blockB.GetParentConst().AsFunctionBlockConst().Ref(),
        stAstNode::Type::functionBlock, functionBlock);
    ASSERT_EQ(blockB.GetBlockElementsConst().Length(), 4);
    
    const stAnBlockElement& blockElementB = blockB.GetBlockElementsConst()[0].Ref();
    
    stTstVerifyAstNode_(blockElementB, stAstNode::Type::blockElement, stLocation(46u, 20u, 8u, 6u, 1u, 4u));
    ASSERT_EQ(&blockElementB.GetParentConst().Ref(), &blockB);
    ASSERT_EQ(blockElementB.GetIndex(), 0);
    ASSERT_EQ(blockElementB.GetValueConst().GetType(), stAnBlockElement::Value::Type::settingStatement);
    ASSERT_TRUE(blockElementB.GetValueConst().AsSettingStatementConst().HasRef());
    
    const stAnSettingStatement& settingStatementA = blockElementB.GetValueConst().AsSettingStatementConst().Ref();
    
    stTstVerifyAstNode_(settingStatementA, stAstNode::Type::settingStatement, stLocation(46u, 20u, 8u, 6u, 1u, 4u));
    ASSERT_EQ(&settingStatementA.GetParentConst().Ref(), &blockElementB);
    ASSERT_EQ(settingStatementA.GetOperandConst().GetType(), stAnSettingStatement::Operand::Type::identifier);
    stTstVerifyToken(settingStatementA.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(46u, 14u, 8u, 1u, 1u, 4u));
    stTstVerifyToken(settingStatementA.GetTkEqualsConst(), stTokenType::equals, stLocation(61u, 1u, 10u, 1u, 1u, 19u));
    ASSERT_TRUE(settingStatementA.GetExpressionConst().HasRef());
    stTstVerifyToken(settingStatementA.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(65u, 1u, 13u, 1u, 1u, 23u));
    
    const stAnExpression& expressionA = settingStatementA.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionA, stAstNode::Type::expression, stLocation(63u, 2u, 12u, 1u, 1u, 21u));
    stTstVerifyObject_(expressionA.GetParentConst().GetType(),
        expressionA.GetParentConst().AsSettingStatementConst().Ref(), stAstNode::Type::settingStatement,
        settingStatementA);
    ASSERT_EQ(expressionA.GetValueConst().GetType(), stAnExpression::Value::Type::value);
    ASSERT_TRUE(expressionA.GetValueConst().AsValueConst().HasRef());
    
    const stAnValue& valueA = expressionA.GetValueConst().AsValueConst().Ref();
    
    stTstVerifyAstNode_(valueA, stAstNode::Type::value, stLocation(63u, 2u, 12u, 1u, 1u, 21u));
    stTstVerifyObject_(valueA.GetParentConst().GetType(), valueA.GetParentConst().AsExpressionConst().Ref(),
        stAstNode::Type::expression, expressionA);
    ASSERT_EQ(valueA.GetValueConst().GetType(), stAnValue::Value::Type::float_);
    stTstVerifyToken(valueA.GetValueConst().AsFloatConst().Ref(), stTokenType::float_,
        stLocation(63u, 2u, 12u, 1u, 1u, 21u));
    
    const stAnBlockElement& blockElementC = blockB.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode_(blockElementC, stAstNode::Type::blockElement, stLocation(71u, 20u, 16u, 6u, 2u, 4u));
    ASSERT_EQ(&blockElementC.GetParentConst().Ref(), &blockB);
    ASSERT_EQ(blockElementC.GetIndex(), 1);
    ASSERT_EQ(blockElementC.GetValueConst().GetType(), stAnBlockElement::Value::Type::settingStatement);
    ASSERT_TRUE(blockElementC.GetValueConst().AsSettingStatementConst().HasRef());
    
    const stAnSettingStatement& settingStatementB = blockElementC.GetValueConst().AsSettingStatementConst().Ref();
    
    stTstVerifyAstNode_(settingStatementB, stAstNode::Type::settingStatement, stLocation(71u, 20u, 16u, 6u, 2u, 4u));
    ASSERT_EQ(&settingStatementB.GetParentConst().Ref(), &blockElementC);
    ASSERT_EQ(settingStatementB.GetOperandConst().GetType(), stAnSettingStatement::Operand::Type::identifier);
    stTstVerifyToken(settingStatementB.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(71u, 14u, 16u, 1u, 2u, 4u));
    stTstVerifyToken(settingStatementB.GetTkEqualsConst(), stTokenType::equals, stLocation(86u, 1u, 18u, 1u, 2u, 19u));
    ASSERT_TRUE(settingStatementB.GetExpressionConst().HasRef());
    stTstVerifyToken(settingStatementB.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(90u, 1u, 21u, 1u, 2u, 23u));
    
    const stAnExpression& expressionB = settingStatementB.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionB, stAstNode::Type::expression, stLocation(88u, 2u, 20u, 1u, 2u, 21u));
    stTstVerifyObject_(expressionB.GetParentConst().GetType(),
        expressionB.GetParentConst().AsSettingStatementConst().Ref(), stAstNode::Type::settingStatement,
        settingStatementB);
    ASSERT_EQ(expressionB.GetValueConst().GetType(), stAnExpression::Value::Type::value);
    ASSERT_TRUE(expressionB.GetValueConst().AsValueConst().HasRef());
    
    const stAnValue& valueB = expressionB.GetValueConst().AsValueConst().Ref();
    
    stTstVerifyAstNode_(valueB, stAstNode::Type::value, stLocation(88u, 2u, 20u, 1u, 2u, 21u));
    stTstVerifyObject_(valueB.GetParentConst().GetType(), valueB.GetParentConst().AsExpressionConst().Ref(),
        stAstNode::Type::expression, expressionB);
    ASSERT_EQ(valueB.GetValueConst().GetType(), stAnValue::Value::Type::float_);
    stTstVerifyToken(valueB.GetValueConst().AsFloatConst().Ref(), stTokenType::float_,
        stLocation(88u, 2u, 20u, 1u, 2u, 21u));
    
    const stAnBlockElement& blockElementD = blockB.GetBlockElementsConst()[2].Ref();
    
    stTstVerifyAstNode_(blockElementD, stAstNode::Type::blockElement, stLocation(101u, 238u, 26u, 68u, 4u, 4u));
    ASSERT_EQ(&blockElementD.GetParentConst().Ref(), &blockB);
    ASSERT_EQ(blockElementD.GetIndex(), 2);
    ASSERT_EQ(blockElementD.GetValueConst().GetType(), stAnBlockElement::Value::Type::forToLoop);
    ASSERT_TRUE(blockElementD.GetValueConst().AsForToLoopConst().HasRef());
    
    const stAnForToLoop& forToLoop = blockElementD.GetValueConst().AsForToLoopConst().Ref();
    
    stTstVerifyAstNode_(forToLoop, stAstNode::Type::forToLoop, stLocation(101u, 238u, 26u, 68u, 4u, 4u));
    ASSERT_EQ(&forToLoop.GetParentConst().Ref(), &blockElementD);
    stTstVerifyToken(forToLoop.GetTkForConst(), stTokenType::for_, stLocation(101u, 3u, 26u, 1u, 4u, 4u));
    stTstVerifyToken(forToLoop.GetTkIdentifierConst(), stTokenType::identifier, stLocation(105u, 1u, 28u, 1u, 4u, 8u));
    stTstVerifyToken(forToLoop.GetTkEqualsConst(), stTokenType::equals, stLocation(107u, 1u, 30u, 1u, 4u, 10u));
    ASSERT_TRUE(forToLoop.GetExpressionAConst().HasRef());
    stTstVerifyToken(forToLoop.GetTkToConst(), stTokenType::to, stLocation(111u, 2u, 34u, 1u, 4u, 14u));
    ASSERT_TRUE(forToLoop.GetExpressionBConst().HasRef());
    stTstVerifyToken(forToLoop.GetTkDoConst(), stTokenType::do_, stLocation(129u, 2u, 41u, 1u, 4u, 32u));
    ASSERT_TRUE(forToLoop.GetBlockConst().HasRef());
    stTstVerifyToken(forToLoop.GetTkEndDoConst(), stTokenType::endDo, stLocation(333u, 5u, 92u, 1u, 12u, 4u));
    stTstVerifyToken(forToLoop.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(338u, 1u, 93u, 1u, 12u, 9u));
    
    const stAnExpression& expressionC = forToLoop.GetExpressionAConst().Ref();
    
    stTstVerifyAstNode_(expressionC, stAstNode::Type::expression, stLocation(109u, 1u, 32u, 1u, 4u, 12u));
    stTstVerifyObject_(expressionC.GetParentConst().GetType(), expressionC.GetParentConst().AsForToLoopConst().Ref(),
        stAstNode::Type::forToLoop, forToLoop);
    ASSERT_EQ(expressionC.GetValueConst().GetType(), stAnExpression::Value::Type::value);
    ASSERT_TRUE(expressionC.GetValueConst().AsValueConst().HasRef());
    
    const stAnValue& valueC = expressionC.GetValueConst().AsValueConst().Ref();
    
    stTstVerifyAstNode_(valueC, stAstNode::Type::value, stLocation(109u, 1u, 32u, 1u, 4u, 12u));
    stTstVerifyObject_(valueC.GetParentConst().GetType(), valueC.GetParentConst().AsExpressionConst().Ref(),
        stAstNode::Type::expression, expressionC);
    ASSERT_EQ(valueC.GetValueConst().GetType(), stAnValue::Value::Type::float_);
    stTstVerifyToken(valueC.GetValueConst().AsFloatConst().Ref(), stTokenType::float_,
        stLocation(109u, 1u, 32u, 1u, 4u, 12u));
    
    const stAnExpression& expressionD = forToLoop.GetExpressionBConst().Ref();
    
    stTstVerifyAstNode_(expressionD, stAstNode::Type::expression, stLocation(114u, 14u, 36u, 4u, 4u, 17u));
    stTstVerifyObject_(expressionD.GetParentConst().GetType(), expressionD.GetParentConst().AsForToLoopConst().Ref(),
        stAstNode::Type::forToLoop, forToLoop);
    ASSERT_EQ(expressionD.GetValueConst().GetType(), stAnExpression::Value::Type::callExpression);
    ASSERT_TRUE(expressionD.GetValueConst().AsCallExpressionConst().HasRef());
    
    const stAnCallExpression& callExpressionA = expressionD.GetValueConst().AsCallExpressionConst().Ref();
    
    stTstVerifyAstNode_(callExpressionA, stAstNode::Type::callExpression, stLocation(114u, 14u, 36u, 4u, 4u, 17u));
    stTstVerifyObject_(callExpressionA.GetParentConst().GetType(),
        callExpressionA.GetParentConst().AsExpressionConst().Ref(), stAstNode::Type::expression, expressionD);
    ASSERT_EQ(callExpressionA.GetOperandConst().GetType(), stAnCallExpression::Operand::Type::identifier);
    stTstVerifyToken(callExpressionA.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(114u, 6u, 36u, 1u, 4u, 17u));
    ASSERT_TRUE(callExpressionA.GetArgumentListFragmentConst().HasRef());
    
    const stAnArgumentListFragment& argumentListFragmentA = callExpressionA.GetArgumentListFragmentConst().Ref();
    
    stTstVerifyAstNode_(argumentListFragmentA, stAstNode::Type::argumentListFragment,
        stLocation(120u, 8u, 37u, 3u, 4u, 23u));
    stTstVerifyObject_(argumentListFragmentA.GetParentConst().GetType(),
        argumentListFragmentA.GetParentConst().AsCallExpressionConst().Ref(), stAstNode::Type::callExpression,
        callExpressionA);
    stTstVerifyToken(argumentListFragmentA.GetTkLeftParenthesisConst(), stTokenType::leftParenthesis,
        stLocation(120u, 1u, 37u, 1u, 4u, 23u));
    ASSERT_TRUE(argumentListFragmentA.GetExpressionConst().HasRef());
    ASSERT_TRUE(argumentListFragmentA.GetElementsConst().IsEmpty());
    stTstVerifyToken(argumentListFragmentA.GetTkRightParenthesisConst(), stTokenType::rightParenthesis,
        stLocation(127u, 1u, 39u, 1u, 4u, 30u));
    
    const stAnExpression& expressionE = argumentListFragmentA.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionE, stAstNode::Type::expression, stLocation(121u, 6u, 38u, 1u, 4u, 24u));
    stTstVerifyObject_(expressionE.GetParentConst().GetType(),
        expressionE.GetParentConst().AsArgumentListFragmentConst().Ref(),
        stAstNode::Type::argumentListFragment, argumentListFragmentA);
    ASSERT_EQ(expressionE.GetValueConst().GetType(), stAnExpression::Value::Type::identifier);
    stTstVerifyToken(expressionE.GetValueConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(121u, 6u, 38u, 1u, 4u, 24u));
    
    const stAnBlock& blockC = forToLoop.GetBlockConst().Ref();
    
    stTstVerifyAstNode_(blockC, stAstNode::Type::block, stLocation(140u, 179u, 44u, 44u, 5u, 8u));
    stTstVerifyObject_(blockC.GetParentConst().GetType(), blockC.GetParentConst().AsForToLoopConst().Ref(),
        stAstNode::Type::forToLoop, forToLoop);
    ASSERT_EQ(blockC.GetBlockElementsConst().Length(), 2);
    
    const stAnBlockElement& blockElementE = blockC.GetBlockElementsConst()[0].Ref();
    
    stTstVerifyAstNode_(blockElementE, stAstNode::Type::blockElement, stLocation(140u, 36u, 44u, 12u, 5u, 8u));
    ASSERT_EQ(&blockElementE.GetParentConst().Ref(), &blockC);
    ASSERT_EQ(blockElementE.GetIndex(), 0);
    ASSERT_EQ(blockElementE.GetValueConst().GetType(), stAnBlockElement::Value::Type::settingStatement);
    ASSERT_TRUE(blockElementE.GetValueConst().AsSettingStatementConst().HasRef());
    
    const stAnSettingStatement& settingStatementC = blockElementE.GetValueConst().AsSettingStatementConst().Ref();
    
    stTstVerifyAstNode_(settingStatementC, stAstNode::Type::settingStatement, stLocation(140u, 36u, 44u, 12u, 5u, 8u));
    ASSERT_EQ(&settingStatementC.GetParentConst().Ref(), &blockElementE);
    ASSERT_EQ(settingStatementC.GetOperandConst().GetType(), stAnSettingStatement::Operand::Type::identifier);
    stTstVerifyToken(settingStatementC.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(140u, 13u, 44u, 1u, 5u, 8u));
    stTstVerifyToken(settingStatementC.GetTkEqualsConst(), stTokenType::equals, stLocation(154u, 1u, 46u, 1u, 5u, 22u));
    ASSERT_TRUE(settingStatementC.GetExpressionConst().HasRef());
    stTstVerifyToken(settingStatementC.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(175u, 1u, 55u, 1u, 5u, 43u));
    
    const stAnExpression& expressionF = settingStatementC.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionF, stAstNode::Type::expression, stLocation(156u, 19u, 48u, 7u, 5u, 24u));
    stTstVerifyObject_(expressionF.GetParentConst().GetType(),
        expressionF.GetParentConst().AsSettingStatementConst().Ref(), stAstNode::Type::settingStatement,
        settingStatementC);
    ASSERT_EQ(expressionF.GetValueConst().GetType(), stAnExpression::Value::Type::callExpression);
    ASSERT_TRUE(expressionF.GetValueConst().AsCallExpressionConst().HasRef());
    
    const stAnCallExpression& callExpressionB = expressionF.GetValueConst().AsCallExpressionConst().Ref();
    
    stTstVerifyAstNode_(callExpressionB, stAstNode::Type::callExpression, stLocation(156u, 19u, 48u, 7u, 5u, 24u));
    stTstVerifyObject_(callExpressionB.GetParentConst().GetType(),
        callExpressionB.GetParentConst().AsExpressionConst().Ref(), stAstNode::Type::expression, expressionF);
    ASSERT_EQ(callExpressionB.GetOperandConst().GetType(), stAnCallExpression::Operand::Type::identifier);
    stTstVerifyToken(callExpressionB.GetOperandConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(156u, 8u, 48u, 1u, 5u, 24u));
    ASSERT_TRUE(callExpressionB.GetArgumentListFragmentConst().HasRef());
    
    const stAnArgumentListFragment& argumentListFragmentB = callExpressionB.GetArgumentListFragmentConst().Ref();
    
    stTstVerifyAstNode_(argumentListFragmentB, stAstNode::Type::argumentListFragment,
        stLocation(164u, 11u, 49u, 6u, 5u, 32u));
    stTstVerifyObject_(argumentListFragmentB.GetParentConst().GetType(),
        argumentListFragmentB.GetParentConst().AsCallExpressionConst().Ref(), stAstNode::Type::callExpression,
        callExpressionB);
    stTstVerifyToken(argumentListFragmentB.GetTkLeftParenthesisConst(), stTokenType::leftParenthesis,
        stLocation(164u, 1u, 49u, 1u, 5u, 32u));
    ASSERT_TRUE(argumentListFragmentB.GetExpressionConst().HasRef());
    ASSERT_EQ(argumentListFragmentB.GetElementsConst().Length(), 1);
    stTstVerifyToken(argumentListFragmentB.GetTkRightParenthesisConst(), stTokenType::rightParenthesis,
        stLocation(174u, 1u, 54u, 1u, 5u, 42u));
    
    const stAnExpression& expressionG = argumentListFragmentB.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionG, stAstNode::Type::expression, stLocation(165u, 6u, 50u, 1u, 5u, 33u));
    stTstVerifyObject_(expressionG.GetParentConst().GetType(),
        expressionG.GetParentConst().AsArgumentListFragmentConst().Ref(),
        stAstNode::Type::argumentListFragment, argumentListFragmentB);
    ASSERT_EQ(expressionG.GetValueConst().GetType(), stAnExpression::Value::Type::identifier);
    stTstVerifyToken(expressionG.GetValueConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(165u, 6u, 50u, 1u, 5u, 33u));
    
    const stAnArgumentListFragmentElement& argumentListFragmentElement =
        argumentListFragmentB.GetElementsConst()[0].Ref();
    
    stTstVerifyAstNode_(argumentListFragmentElement, stAstNode::Type::argumentListFragmentElement,
        stLocation(171u, 3u, 51u, 3u, 5u, 39u));
    ASSERT_EQ(&argumentListFragmentElement.GetParentConst().Ref(), &argumentListFragmentB);
    ASSERT_EQ(argumentListFragmentElement.GetIndex(), 0);
    stTstVerifyToken(argumentListFragmentElement.GetTkCommaConst(), stTokenType::comma,
        stLocation(171u, 1u, 51u, 1u, 5u, 39u));
    ASSERT_TRUE(argumentListFragmentElement.GetExpressionConst().HasRef());
    
    const stAnExpression& expressionH = argumentListFragmentElement.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionH, stAstNode::Type::expression, stLocation(173u, 1u, 53u, 1u, 5u, 41u));
    stTstVerifyObject_(expressionH.GetParentConst().GetType(),
        expressionH.GetParentConst().AsArgumentListFragmentElementConst().Ref(),
        stAstNode::Type::argumentListFragmentElement, argumentListFragmentElement);
    ASSERT_EQ(expressionH.GetValueConst().GetType(), stAnExpression::Value::Type::identifier);
    stTstVerifyToken(expressionH.GetValueConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(173u, 1u, 53u, 1u, 5u, 41u));
    
    const stAnBlockElement& blockElementF = blockC.GetBlockElementsConst()[1].Ref();
    
    stTstVerifyAstNode_(blockElementF, stAstNode::Type::blockElement, stLocation(194u, 125u, 60u, 28u, 7u, 8u));
    ASSERT_EQ(&blockElementF.GetParentConst().Ref(), &blockC);
    ASSERT_EQ(blockElementF.GetIndex(), 1);
    ASSERT_EQ(blockElementF.GetValueConst().GetType(), stAnBlockElement::Value::Type::ifStatement);
    ASSERT_TRUE(blockElementF.GetValueConst().AsIfStatementConst().HasRef());
    
    const stAnIfStatement& ifStatement = blockElementF.GetValueConst().AsIfStatementConst().Ref();
    
    stTstVerifyAstNode_(ifStatement, stAstNode::Type::ifStatement, stLocation(194u, 125u, 60u, 28u, 7u, 8u));
    ASSERT_EQ(&ifStatement.GetParentConst().Ref(), &blockElementF);
    stTstVerifyToken(ifStatement.GetTkIfConst(), stTokenType::if_, stLocation(194u, 2u, 60u, 1u, 7u, 8u));
    ASSERT_TRUE(ifStatement.GetExpressionConst().HasRef());
    stTstVerifyToken(ifStatement.GetTkThenConst(), stTokenType::then, stLocation(274u, 4u, 77u, 1u, 8u, 46u));
    ASSERT_TRUE(ifStatement.GetBlockConst().HasRef());
    ASSERT_TRUE(ifStatement.GetElseIfBranchesConst().IsEmpty());
    ASSERT_FALSE(ifStatement.GetElseBranchConst().HasRef());
    stTstVerifyToken(ifStatement.GetTkEndIfConst(), stTokenType::endIf, stLocation(313u, 5u, 86u, 1u, 10u, 8u));
    stTstVerifyToken(ifStatement.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(318u, 1u, 87u, 1u, 10u, 13u));
    
    const stAnExpression& expressionI = ifStatement.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionI, stAstNode::Type::expression, stLocation(197u, 76u, 62u, 14u, 7u, 11u));
    stTstVerifyObject_(expressionI.GetParentConst().GetType(), expressionI.GetParentConst().AsIfStatementConst().Ref(),
        stAstNode::Type::ifStatement, ifStatement);
    ASSERT_EQ(expressionI.GetValueConst().GetType(), stAnExpression::Value::Type::disjunctionExpression);
    ASSERT_TRUE(expressionI.GetValueConst().AsDisjunctionExpressionConst().HasRef());
    
    const stAnDisjunctionExpression& disjunctionExpression =
        expressionI.GetValueConst().AsDisjunctionExpressionConst().Ref();
    
    stTstVerifyAstNode_(disjunctionExpression, stAstNode::Type::disjunctionExpression,
        stLocation(197u, 76u, 62u, 14u, 7u, 11u));
    ASSERT_EQ(&disjunctionExpression.GetParentConst().Ref(), &expressionI);
    ASSERT_TRUE(disjunctionExpression.GetLeftExpressionConst().HasRef());
    stTstVerifyToken(disjunctionExpression.GetTkOrConst(), stTokenType::or_, stLocation(240u, 2u, 69u, 1u, 8u, 12u));
    ASSERT_TRUE(disjunctionExpression.GetRightExpressionConst().HasRef());
    
    const stAnExpression& expressionK = disjunctionExpression.GetLeftExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionK, stAstNode::Type::expression, stLocation(197u, 30u, 62u, 5u, 7u, 11u));
    stTstVerifyObject_(expressionK.GetParentConst().GetType(),
        expressionK.GetParentConst().AsDisjunctionExpressionConst().Ref(), stAstNode::Type::disjunctionExpression,
        disjunctionExpression);
    ASSERT_EQ(expressionK.GetValueConst().GetType(), stAnExpression::Value::Type::comparisonExpression);
    ASSERT_TRUE(expressionK.GetValueConst().AsComparisonExpressionConst().HasRef());
    
    const stAnComparisonExpression& comparisonExpressionA =
        expressionK.GetValueConst().AsComparisonExpressionConst().Ref();
    
    stTstVerifyAstNode_(comparisonExpressionA, stAstNode::Type::comparisonExpression,
        stLocation(197u, 30u, 62u, 5u, 7u, 11u));
    ASSERT_EQ(&comparisonExpressionA.GetParentConst().Ref(), &expressionK);
    ASSERT_TRUE(comparisonExpressionA.GetLeftExpressionConst().HasRef());
    ASSERT_EQ(comparisonExpressionA.GetOperationConst().GetType(), stAnComparisonExpression::Operation::Type::less);
    stTstVerifyToken(comparisonExpressionA.GetOperationConst().AsLessConst().Ref(), stTokenType::less,
        stLocation(211u, 1u, 64u, 1u, 7u, 25u));
    ASSERT_TRUE(comparisonExpressionA.GetRightExpressionConst().HasRef());
    
    const stAnExpression& expressionL = comparisonExpressionA.GetLeftExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionL, stAstNode::Type::expression, stLocation(197u, 13u, 62u, 1u, 7u, 11u));
    stTstVerifyObject_(expressionL.GetParentConst().GetType(),
        expressionL.GetParentConst().AsComparisonExpressionConst().Ref(), stAstNode::Type::comparisonExpression,
        comparisonExpressionA);
    ASSERT_EQ(expressionL.GetValueConst().GetType(), stAnExpression::Value::Type::identifier);
    stTstVerifyToken(expressionL.GetValueConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(197u, 13u, 62u, 1u, 7u, 11u));
    
    const stAnExpression& expressionM = comparisonExpressionA.GetRightExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionM, stAstNode::Type::expression, stLocation(213u, 14u, 66u, 1u, 7u, 27u));
    stTstVerifyObject_(expressionM.GetParentConst().GetType(),
        expressionM.GetParentConst().AsComparisonExpressionConst().Ref(), stAstNode::Type::comparisonExpression,
        comparisonExpressionA);
    ASSERT_EQ(expressionM.GetValueConst().GetType(), stAnExpression::Value::Type::identifier);
    stTstVerifyToken(expressionM.GetValueConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(213u, 14u, 66u, 1u, 7u, 27u));
    
    const stAnExpression& expressionN = disjunctionExpression.GetRightExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionN, stAstNode::Type::expression, stLocation(243u, 30u, 71u, 5u, 8u, 15u));
    stTstVerifyObject_(expressionN.GetParentConst().GetType(),
        expressionN.GetParentConst().AsDisjunctionExpressionConst().Ref(), stAstNode::Type::disjunctionExpression,
        disjunctionExpression);
    ASSERT_EQ(expressionN.GetValueConst().GetType(), stAnExpression::Value::Type::comparisonExpression);
    ASSERT_TRUE(expressionN.GetValueConst().AsComparisonExpressionConst().HasRef());
    
    const stAnComparisonExpression& comparisonExpressionB =
        expressionN.GetValueConst().AsComparisonExpressionConst().Ref();
    
    stTstVerifyAstNode_(comparisonExpressionB, stAstNode::Type::comparisonExpression,
        stLocation(243u, 30u, 71u, 5u, 8u, 15u));
    ASSERT_EQ(&comparisonExpressionB.GetParentConst().Ref(), &expressionN);
    ASSERT_TRUE(comparisonExpressionB.GetLeftExpressionConst().HasRef());
    ASSERT_EQ(comparisonExpressionB.GetOperationConst().GetType(), stAnComparisonExpression::Operation::Type::greater);
    stTstVerifyToken(comparisonExpressionB.GetOperationConst().AsGreaterConst().Ref(), stTokenType::greater,
        stLocation(257u, 1u, 73u, 1u, 8u, 29u));
    ASSERT_TRUE(comparisonExpressionB.GetRightExpressionConst().HasRef());
    
    const stAnExpression& expressionO = comparisonExpressionB.GetLeftExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionO, stAstNode::Type::expression, stLocation(243u, 13u, 71u, 1u, 8u, 15u));
    stTstVerifyObject_(expressionO.GetParentConst().GetType(),
        expressionO.GetParentConst().AsComparisonExpressionConst().Ref(), stAstNode::Type::comparisonExpression,
        comparisonExpressionB);
    ASSERT_EQ(expressionO.GetValueConst().GetType(), stAnExpression::Value::Type::identifier);
    stTstVerifyToken(expressionO.GetValueConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(243u, 13u, 71u, 1u, 8u, 15u));
    
    const stAnExpression& expressionP = comparisonExpressionB.GetRightExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionP, stAstNode::Type::expression, stLocation(259u, 14u, 75u, 1u, 8u, 31u));
    stTstVerifyObject_(expressionP.GetParentConst().GetType(),
        expressionP.GetParentConst().AsComparisonExpressionConst().Ref(), stAstNode::Type::comparisonExpression,
        comparisonExpressionB);
    ASSERT_EQ(expressionP.GetValueConst().GetType(), stAnExpression::Value::Type::identifier);
    stTstVerifyToken(expressionP.GetValueConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(259u, 14u, 75u, 1u, 8u, 31u));
    
    const stAnBlock& blockD = ifStatement.GetBlockConst().Ref();
    
    stTstVerifyAstNode_(blockD, stAstNode::Type::block, stLocation(291u, 13u, 80u, 4u, 9u, 12u));
    stTstVerifyObject_(blockD.GetParentConst().GetType(), blockD.GetParentConst().AsIfStatementConst().Ref(),
        stAstNode::Type::ifStatement, ifStatement);
    ASSERT_EQ(blockD.GetBlockElementsConst().Length(), 1);
    
    const stAnBlockElement& blockElementG = blockD.GetBlockElementsConst()[0].Ref();
    
    stTstVerifyAstNode_(blockElementG, stAstNode::Type::blockElement, stLocation(291u, 13u, 80u, 4u, 9u, 12u));
    ASSERT_EQ(&blockElementG.GetParentConst().Ref(), &blockD);
    ASSERT_EQ(blockElementG.GetIndex(), 0);
    ASSERT_EQ(blockElementG.GetValueConst().GetType(), stAnBlockElement::Value::Type::returnStatement);
    ASSERT_TRUE(blockElementG.GetValueConst().AsReturnStatementConst().HasRef());
    
    const stAnReturnStatement& returnStatementA = blockElementG.GetValueConst().AsReturnStatementConst().Ref();
    
    stTstVerifyAstNode_(returnStatementA, stAstNode::Type::returnStatement, stLocation(291u, 13u, 80u, 4u, 9u, 12u));
    ASSERT_EQ(&returnStatementA.GetParentConst().Ref(), &blockElementG);
    stTstVerifyToken(returnStatementA.GetTkReturnConst(), stTokenType::return_, stLocation(291u, 6u, 80u, 1u, 9u, 12u));
    ASSERT_TRUE(returnStatementA.GetExpressionConst().HasRef());
    stTstVerifyToken(returnStatementA.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(303u, 1u, 83u, 1u, 9u, 24u));
    
    const stAnExpression& expressionQ = returnStatementA.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionQ, stAstNode::Type::expression, stLocation(298u, 5u, 82u, 1u, 9u, 19u));
    stTstVerifyObject_(expressionQ.GetParentConst().GetType(),
        expressionQ.GetParentConst().AsReturnStatementConst().Ref(), stAstNode::Type::returnStatement,
        returnStatementA);
    ASSERT_EQ(expressionQ.GetValueConst().GetType(), stAnExpression::Value::Type::value);
    ASSERT_TRUE(expressionQ.GetValueConst().AsValueConst().HasRef());
    
    const stAnValue& valueD = expressionQ.GetValueConst().AsValueConst().Ref();
    
    stTstVerifyAstNode_(valueD, stAstNode::Type::value, stLocation(298u, 5u, 82u, 1u, 9u, 19u));
    stTstVerifyObject_(valueD.GetParentConst().GetType(), valueD.GetParentConst().AsExpressionConst().Ref(),
        stAstNode::Type::expression, expressionQ);
    ASSERT_EQ(valueD.GetValueConst().GetType(), stAnValue::Value::Type::false_);
    stTstVerifyToken(valueD.GetValueConst().AsFalseConst().Ref(), stTokenType::false_,
        stLocation(298u, 5u, 82u, 1u, 9u, 19u));
    
    const stAnBlockElement& blockElementH = blockB.GetBlockElementsConst()[3].Ref();
    
    stTstVerifyAstNode_(blockElementH, stAstNode::Type::blockElement, stLocation(349u, 12u, 98u, 4u, 14u, 4u));
    ASSERT_EQ(&blockElementH.GetParentConst().Ref(), &blockB);
    ASSERT_EQ(blockElementH.GetIndex(), 3);
    ASSERT_EQ(blockElementH.GetValueConst().GetType(), stAnBlockElement::Value::Type::returnStatement);
    ASSERT_TRUE(blockElementH.GetValueConst().AsReturnStatementConst().HasRef());
    
    const stAnReturnStatement& returnStatementB = blockElementH.GetValueConst().AsReturnStatementConst().Ref();
    
    stTstVerifyAstNode_(returnStatementB, stAstNode::Type::returnStatement, stLocation(349u, 12u, 98u, 4u, 14u, 4u));
    ASSERT_EQ(&returnStatementB.GetParentConst().Ref(), &blockElementH);
    stTstVerifyToken(returnStatementB.GetTkReturnConst(), stTokenType::return_, stLocation(349u, 6u, 98u, 1u, 14u, 4u));
    ASSERT_TRUE(returnStatementB.GetExpressionConst().HasRef());
    stTstVerifyToken(returnStatementB.GetTkSemicolonConst().Ref(), stTokenType::semicolon,
        stLocation(360u, 1u, 101u, 1u, 14u, 15u));
    
    const stAnExpression& expressionR = returnStatementB.GetExpressionConst().Ref();
    
    stTstVerifyAstNode_(expressionR, stAstNode::Type::expression, stLocation(356u, 4u, 100u, 1u, 14u, 11u));
    stTstVerifyObject_(expressionR.GetParentConst().GetType(),
        expressionR.GetParentConst().AsReturnStatementConst().Ref(), stAstNode::Type::returnStatement,
        returnStatementB);
    ASSERT_EQ(expressionR.GetValueConst().GetType(), stAnExpression::Value::Type::value);
    ASSERT_TRUE(expressionR.GetValueConst().AsValueConst().HasRef());
    
    const stAnValue& valueE = expressionR.GetValueConst().AsValueConst().Ref();
    
    stTstVerifyAstNode_(valueE, stAstNode::Type::value, stLocation(356u, 4u, 100u, 1u, 14u, 11u));
    stTstVerifyObject_(valueE.GetParentConst().GetType(), valueE.GetParentConst().AsExpressionConst().Ref(),
        stAstNode::Type::expression, expressionR);
    ASSERT_EQ(valueE.GetValueConst().GetType(), stAnValue::Value::Type::true_);
    stTstVerifyToken(valueE.GetValueConst().AsTrueConst().Ref(), stTokenType::true_,
        stLocation(356u, 4u, 100u, 1u, 14u, 11u));
}
