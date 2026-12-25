#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/add_sub_expression.h"
#include "../../../src/core/ast_node/ast_nodes/argument_list_fragment.h"
#include "../../../src/core/ast_node/ast_nodes/argument_list_fragment_element.h"
#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/await_expression.h"
#include "../../../src/core/ast_node/ast_nodes/await_statement.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/call_expression.h"
#include "../../../src/core/ast_node/ast_nodes/call_statement.h"
#include "../../../src/core/ast_node/ast_nodes/comparison_expression.h"
#include "../../../src/core/ast_node/ast_nodes/conditional_expression.h"
#include "../../../src/core/ast_node/ast_nodes/conjunction_expression.h"
#include "../../../src/core/ast_node/ast_nodes/disjunction_expression.h"
#include "../../../src/core/ast_node/ast_nodes/execute_statement.h"
#include "../../../src/core/ast_node/ast_nodes/expression.h"
#include "../../../src/core/ast_node/ast_nodes/for_each_loop.h"
#include "../../../src/core/ast_node/ast_nodes/for_to_loop.h"
#include "../../../src/core/ast_node/ast_nodes/if_statement.h"
#include "../../../src/core/ast_node/ast_nodes/if_statement_else_if_branch.h"
#include "../../../src/core/ast_node/ast_nodes/member_access_expression.h"
#include "../../../src/core/ast_node/ast_nodes/mul_div_expression.h"
#include "../../../src/core/ast_node/ast_nodes/negation_expression.h"
#include "../../../src/core/ast_node/ast_nodes/new_expression.h"
#include "../../../src/core/ast_node/ast_nodes/parenthesis_expression.h"
#include "../../../src/core/ast_node/ast_nodes/raise_statement.h"
#include "../../../src/core/ast_node/ast_nodes/return_statement.h"
#include "../../../src/core/ast_node/ast_nodes/setting_statement.h"
#include "../../../src/core/ast_node/ast_nodes/subscript_expression.h"
#include "../../../src/core/ast_node/ast_nodes/subscript_fragment.h"
#include "../../../src/core/ast_node/ast_nodes/unary_expression.h"
#include "../../../src/core/ast_node/ast_nodes/value.h"
#include "../../../src/core/ast_node/ast_nodes/while_loop.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, Expression_ParentAddSubExpression_LeftExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB + VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnAddSubExpression& addSubExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsAddSubExpressionConst().Ref();
    const stAnExpression& expression = addSubExpression.GetLeftExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsAddSubExpressionConst().Ref(), stAstNode::Type::addSubExpression,
        addSubExpression);
}


TEST(stParser, Expression_ParentAddSubExpression_RightExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB + VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnAddSubExpression& addSubExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsAddSubExpressionConst().Ref();
    const stAnExpression& expression = addSubExpression.GetRightExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsAddSubExpressionConst().Ref(), stAstNode::Type::addSubExpression,
        addSubExpression);
}


TEST(stParser, Expression_ParentArgumentListFragment) {
    const std::wstring inputString =
        L"ProcedureA(VariableA);";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnArgumentListFragment& argumentListFragment = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsCallStatementConst().Ref()
        .GetCallExpressionConst().Ref()
        .GetArgumentListFragmentConst().Ref();
    const stAnExpression& expression = argumentListFragment.GetExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsArgumentListFragmentConst().Ref(), stAstNode::Type::argumentListFragment,
        argumentListFragment);
}


TEST(stParser, Expression_ParentArgumentListFragmentElement) {
    const std::wstring inputString =
        L"ProcedureA(VariableA, VariableB);";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnArgumentListFragmentElement& argumentListFragmentElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsCallStatementConst().Ref()
        .GetCallExpressionConst().Ref()
        .GetArgumentListFragmentConst().Ref()
        .GetElementsConst()[0].Ref();
    const stAnExpression& expression = argumentListFragmentElement.GetExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsArgumentListFragmentElementConst().Ref(),
        stAstNode::Type::argumentListFragmentElement, argumentListFragmentElement);
}


TEST(stParser, Expression_ParentAwaitExpression) {
    const std::wstring inputString =
        L"VariableA = Await FunctionA();";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnAwaitExpression& awaitExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsAwaitExpressionConst().Ref();
    const stAnExpression& expression = awaitExpression.GetExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsAwaitExpressionConst().Ref(), stAstNode::Type::awaitExpression, awaitExpression);
}


TEST(stParser, Expression_ParentAwaitStatement) {
    const std::wstring inputString =
        L"Await FunctionA();";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnAwaitStatement& awaitStatement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsAwaitStatementConst().Ref();
    const stAnExpression& expression = awaitStatement.GetExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsAwaitStatementConst().Ref(), stAstNode::Type::awaitStatement, awaitStatement);
}


TEST(stParser, Expression_ParentComparisonExpression_LeftExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB > VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnComparisonExpression& comparisonExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().Ref();
    const stAnExpression& expression = comparisonExpression.GetLeftExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsComparisonExpressionConst().Ref(), stAstNode::Type::comparisonExpression,
        comparisonExpression);
}


TEST(stParser, Expression_ParentComparisonExpression_RightExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB > VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnComparisonExpression& comparisonExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsComparisonExpressionConst().Ref();
    const stAnExpression& expression = comparisonExpression.GetRightExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsComparisonExpressionConst().Ref(), stAstNode::Type::comparisonExpression,
        comparisonExpression);
}


TEST(stParser, Expression_ParentConditionalExpression_ExpressionCondition) {
    const std::wstring inputString =
        L"VariableA = ? (VariableB, VariableC, VariableD);";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnConditionalExpression& conditionalExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsConditionalExpressionConst().Ref();
    const stAnExpression& expression = conditionalExpression.GetExpressionConditionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsConditionalExpressionConst().Ref(), stAstNode::Type::conditionalExpression,
        conditionalExpression);
}


TEST(stParser, Expression_ParentConditionalExpression_ExpressionTrue) {
    const std::wstring inputString =
        L"VariableA = ? (VariableB, VariableC, VariableD);";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnConditionalExpression& conditionalExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsConditionalExpressionConst().Ref();
    const stAnExpression& expression = conditionalExpression.GetExpressionTrueConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsConditionalExpressionConst().Ref(), stAstNode::Type::conditionalExpression,
        conditionalExpression);
}


TEST(stParser, Expression_ParentConditionalExpression_ExpressionFalse) {
    const std::wstring inputString =
        L"VariableA = ? (VariableB, VariableC, VariableD);";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnConditionalExpression& conditionalExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsConditionalExpressionConst().Ref();
    const stAnExpression& expression = conditionalExpression.GetExpressionFalseConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsConditionalExpressionConst().Ref(), stAstNode::Type::conditionalExpression,
        conditionalExpression);
}


TEST(stParser, Expression_ParentConjunctionExpression_LeftExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB And VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnConjunctionExpression& conjunctionExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsConjunctionExpressionConst().Ref();
    const stAnExpression& expression = conjunctionExpression.GetLeftExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsConjunctionExpressionConst().Ref(), stAstNode::Type::conjunctionExpression,
        conjunctionExpression);
}


TEST(stParser, Expression_ParentConjunctionExpression_RightExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB And VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnConjunctionExpression& conjunctionExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsConjunctionExpressionConst().Ref();
    const stAnExpression& expression = conjunctionExpression.GetRightExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsConjunctionExpressionConst().Ref(), stAstNode::Type::conjunctionExpression,
        conjunctionExpression);
}


TEST(stParser, Expression_ParentDisjunctionExpression_LeftExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB Or VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnDisjunctionExpression& disjunctionExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsDisjunctionExpressionConst().Ref();
    const stAnExpression& expression = disjunctionExpression.GetLeftExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsDisjunctionExpressionConst().Ref(), stAstNode::Type::disjunctionExpression,
        disjunctionExpression);
}


TEST(stParser, Expression_ParentDisjunctionExpression_RightExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB Or VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnDisjunctionExpression& disjunctionExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsDisjunctionExpressionConst().Ref();
    const stAnExpression& expression = disjunctionExpression.GetRightExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsDisjunctionExpressionConst().Ref(), stAstNode::Type::disjunctionExpression,
        disjunctionExpression);
}


TEST(stParser, Expression_ParentExecuteStatement) {
    const std::wstring inputString =
        L"Execute(\"StringA\");";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExecuteStatement& executeStatement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsExecuteStatementConst().Ref();
    const stAnExpression& expression = executeStatement.GetExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsExecuteStatementConst().Ref(), stAstNode::Type::executeStatement,
        executeStatement);
}


TEST(stParser, Expression_ParentForEachLoop) {
    const std::wstring inputString =
        L"For each VariableA In VariableB Do\n"
        "\t\n"
        "EndDo;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnForEachLoop& forEachLoop = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsForEachLoopConst().Ref();
    const stAnExpression& expression = forEachLoop.GetExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(), expression.GetParentConst().AsForEachLoopConst().Ref(),
        stAstNode::Type::forEachLoop, forEachLoop);
}


TEST(stParser, Expression_ParentForToLoopA) {
    const std::wstring inputString =
        L"For VariableA = VariableB To VariableC Do\n"
        "\t\n"
        "EndDo;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnForToLoop& forToLoop = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsForToLoopConst().Ref();
    const stAnExpression& expression = forToLoop.GetExpressionAConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(), expression.GetParentConst().AsForToLoopConst().Ref(),
        stAstNode::Type::forToLoop, forToLoop);
}


TEST(stParser, Expression_ParentForToLoopB) {
    const std::wstring inputString =
        L"For VariableA = 0 To VariableB Do\n"
        "\t\n"
        "EndDo;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnForToLoop& forToLoop = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsForToLoopConst().Ref();
    const stAnExpression& expression = forToLoop.GetExpressionBConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(), expression.GetParentConst().AsForToLoopConst().Ref(),
        stAstNode::Type::forToLoop, forToLoop);
}


TEST(stParser, Expression_ParentIfStatement) {
    const std::wstring inputString =
        L"If VariableA Then\n"
        "\t\n"
        "EndIf;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnIfStatement& ifStatement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsIfStatementConst().Ref();
    const stAnExpression& expression = ifStatement.GetExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(), expression.GetParentConst().AsIfStatementConst().Ref(),
        stAstNode::Type::ifStatement, ifStatement);
}


TEST(stParser, Expression_ParentIfStatementElseIfBranch) {
    const std::wstring inputString =
        L"If VariableA Then\n"
        "\t\n"
        "ElsIf VariableB Then\n"
        "\t\n"
        "EndIf;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnIfStatementElseIfBranch& ifStatementElseIfBranch = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsIfStatementConst().Ref()
        .GetElseIfBranchesConst()[0].Ref();
    const stAnExpression& expression = ifStatementElseIfBranch.GetExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsIfStatementElseIfBranchConst().Ref(), stAstNode::Type::ifStatementElseIfBranch,
        ifStatementElseIfBranch);
}


TEST(stParser, Expression_ParentMulDivExpression_LeftExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB * VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnMulDivExpression& mulDivExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsMulDivExpressionConst().Ref();
    const stAnExpression& expression = mulDivExpression.GetLeftExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsMulDivExpressionConst().Ref(), stAstNode::Type::mulDivExpression, mulDivExpression);
}


TEST(stParser, Expression_ParentMulDivExpression_RightExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB * VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnMulDivExpression& mulDivExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsMulDivExpressionConst().Ref();
    const stAnExpression& expression = mulDivExpression.GetRightExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsMulDivExpressionConst().Ref(), stAstNode::Type::mulDivExpression, mulDivExpression);
}


TEST(stParser, Expression_ParentNegationExpression) {
    const std::wstring inputString =
        L"VariableA = Not VariableB;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnNegationExpression& negationExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsNegationExpressionConst().Ref();
    const stAnExpression& expression = negationExpression.GetExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsNegationExpressionConst().Ref(), stAstNode::Type::negationExpression,
        negationExpression);
}


TEST(stParser, Expression_ParentParenthesisExpression) {
    const std::wstring inputString =
        L"VariableA = (VariableB);";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnParenthesisExpression& parenthesisExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsParenthesisExpressionConst().Ref();
    const stAnExpression& expression = parenthesisExpression.GetExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsParenthesisExpressionConst().Ref(), stAstNode::Type::parenthesisExpression,
        parenthesisExpression);
}


TEST(stParser, Expression_ParentRaiseStatement) {
    const std::wstring inputString =
        L"Raise \"StringA\";";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnRaiseStatement& raiseStatement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsRaiseStatementConst().Ref();
    const stAnExpression& expression = raiseStatement.GetExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(), expression.GetParentConst().AsRaiseStatementConst().Ref(),
        stAstNode::Type::raiseStatement, raiseStatement);
}


TEST(stParser, Expression_ParentReturnStatement) {
    const std::wstring inputString =
        L"Return VariableA;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnReturnStatement& returnStatement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsReturnStatementConst().Ref();
    const stAnExpression& expression = returnStatement.GetExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(), expression.GetParentConst().AsReturnStatementConst().Ref(),
        stAstNode::Type::returnStatement, returnStatement);
}


TEST(stParser, Expression_ParentSettingStatement) {
    const std::wstring inputString =
        L"VariableA = VariableB;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnSettingStatement& settingStatement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref();
    const stAnExpression& expression = settingStatement.GetExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsSettingStatementConst().Ref(), stAstNode::Type::settingStatement,
        settingStatement);
}


TEST(stParser, Expression_ParentSubscriptFragment) {
    const std::wstring inputString =
        L"VariableA = VariableA[VariableB];";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnSubscriptFragment& subscriptFragment = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsSubscriptExpressionConst().Ref()
        .GetSubscriptFragmentConst().Ref();
    const stAnExpression& expression = subscriptFragment.GetExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsSubscriptFragmentConst().Ref(), stAstNode::Type::subscriptFragment,
        subscriptFragment);
}


TEST(stParser, Expression_ParentUnaryExpression) {
    const std::wstring inputString =
        L"VariableA = -VariableB;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnUnaryExpression& unaryExpression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref()
        .GetValueConst().AsUnaryExpressionConst().Ref();
    const stAnExpression& expression = unaryExpression.GetExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsUnaryExpressionConst().Ref(), stAstNode::Type::unaryExpression,
        unaryExpression);
}


TEST(stParser, Expression_ParentWhileLoop) {
    const std::wstring inputString =
        L"While VariableA Do\n"
        "\t\n"
        "EndDo;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnWhileLoop& whileLoop = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsWhileLoopConst().Ref();
    const stAnExpression& expression = whileLoop.GetExpressionConst().Ref();
    
    stTstVerifyObject(expression.GetParentConst().GetType(), expression.GetParentConst().AsWhileLoopConst().Ref(),
        stAstNode::Type::whileLoop, whileLoop);
}


TEST(stParser, Expression_ValueAddSubExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB + VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    
    ASSERT_EQ(expression.GetValueConst().GetType(), stAnExpression::Value::Type::addSubExpression);
    ASSERT_TRUE(expression.GetValueConst().AsAddSubExpressionConst().HasRef());
}


TEST(stParser, Expression_ValueAwaitExpression) {
    const std::wstring inputString =
        L"VariableA = Await FunctionA();";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    
    ASSERT_EQ(expression.GetValueConst().GetType(), stAnExpression::Value::Type::awaitExpression);
    ASSERT_TRUE(expression.GetValueConst().AsAwaitExpressionConst().HasRef());
}


TEST(stParser, Expression_ValueCallExpression) {
    const std::wstring inputString =
        L"VariableA = FunctionA();";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    
    ASSERT_EQ(expression.GetValueConst().GetType(), stAnExpression::Value::Type::callExpression);
    ASSERT_TRUE(expression.GetValueConst().AsCallExpressionConst().HasRef());
}


TEST(stParser, Expression_ValueComparisonExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB > VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    
    ASSERT_EQ(expression.GetValueConst().GetType(), stAnExpression::Value::Type::comparisonExpression);
    ASSERT_TRUE(expression.GetValueConst().AsComparisonExpressionConst().HasRef());
}


TEST(stParser, Expression_ValueConditionalExpression) {
    const std::wstring inputString =
        L"VariableA = ? (VariableB, VariableC, VariableD);";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    
    ASSERT_EQ(expression.GetValueConst().GetType(), stAnExpression::Value::Type::conditionalExpression);
    ASSERT_TRUE(expression.GetValueConst().AsConditionalExpressionConst().HasRef());
}


TEST(stParser, Expression_ValueConjunctionExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB And VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    
    ASSERT_EQ(expression.GetValueConst().GetType(), stAnExpression::Value::Type::conjunctionExpression);
    ASSERT_TRUE(expression.GetValueConst().AsConjunctionExpressionConst().HasRef());
}


TEST(stParser, Expression_ValueDisjunctionExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB Or VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    
    ASSERT_EQ(expression.GetValueConst().GetType(), stAnExpression::Value::Type::disjunctionExpression);
    ASSERT_TRUE(expression.GetValueConst().AsDisjunctionExpressionConst().HasRef());
}


TEST(stParser, Expression_ValueIdentifier) {
    const std::wstring inputString =
        L"VariableA = VariableB;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    
    ASSERT_EQ(expression.GetValueConst().GetType(), stAnExpression::Value::Type::identifier);
    stTstVerifyToken(expression.GetValueConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(12u, 9u, 4u, 1u, 0u, 12u));
}


TEST(stParser, Expression_ValueMemberAccessExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB.FieldA;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    
    ASSERT_EQ(expression.GetValueConst().GetType(), stAnExpression::Value::Type::memberAccessExpression);
    ASSERT_TRUE(expression.GetValueConst().AsMemberAccessExpressionConst().HasRef());
}


TEST(stParser, Expression_ValueMulDivExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB * VariableC;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    
    ASSERT_EQ(expression.GetValueConst().GetType(), stAnExpression::Value::Type::mulDivExpression);
    ASSERT_TRUE(expression.GetValueConst().AsMulDivExpressionConst().HasRef());
}


TEST(stParser, Expression_ValueNegationExpression) {
    const std::wstring inputString =
        L"VariableA = Not VariableB;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    
    ASSERT_EQ(expression.GetValueConst().GetType(), stAnExpression::Value::Type::negationExpression);
    ASSERT_TRUE(expression.GetValueConst().AsNegationExpressionConst().HasRef());
}


TEST(stParser, Expression_ValueNewExpression) {
    const std::wstring inputString =
        L"VariableA = New ClassA();";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    
    ASSERT_EQ(expression.GetValueConst().GetType(), stAnExpression::Value::Type::newExpression);
    ASSERT_TRUE(expression.GetValueConst().AsNewExpressionConst().HasRef());
}


TEST(stParser, Expression_ValueParenthesisExpression) {
    const std::wstring inputString =
        L"VariableA = (VariableB);";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    
    ASSERT_EQ(expression.GetValueConst().GetType(), stAnExpression::Value::Type::parenthesisExpression);
    ASSERT_TRUE(expression.GetValueConst().AsParenthesisExpressionConst().HasRef());
}


TEST(stParser, Expression_ValueSubscriptExpression) {
    const std::wstring inputString =
        L"VariableA = VariableB[0];";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    
    ASSERT_EQ(expression.GetValueConst().GetType(), stAnExpression::Value::Type::subscriptExpression);
    ASSERT_TRUE(expression.GetValueConst().AsSubscriptExpressionConst().HasRef());
}


TEST(stParser, Expression_ValueUnaryExpression) {
    const std::wstring inputString =
        L"VariableA = -VariableB;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    
    ASSERT_EQ(expression.GetValueConst().GetType(), stAnExpression::Value::Type::unaryExpression);
    ASSERT_TRUE(expression.GetValueConst().AsUnaryExpressionConst().HasRef());
}


TEST(stParser, Expression_ValueValue) {
    const std::wstring inputString =
        L"VariableA = \"StringA\";";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnExpression& expression = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref()
        .GetExpressionConst().Ref();
    
    ASSERT_EQ(expression.GetValueConst().GetType(), stAnExpression::Value::Type::value);
    ASSERT_TRUE(expression.GetValueConst().AsValueConst().HasRef());
}


TEST(stParser, Expression) {
    const std::wstring inputString =
        L"VariableA = VariableB;";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnSettingStatement& settingStatement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsSettingStatementConst().Ref();
    const stAnExpression& expression = settingStatement.GetExpressionConst().Ref();
    
    stTstVerifyAstNode(expression, stAstNode::Type::expression, stLocation(12u, 9u, 4u, 1u, 0u, 12u));
    stTstVerifyObject(expression.GetParentConst().GetType(),
        expression.GetParentConst().AsSettingStatementConst().Ref(), stAstNode::Type::settingStatement,
        settingStatement);
    ASSERT_EQ(expression.GetValueConst().GetType(), stAnExpression::Value::Type::identifier);
    stTstVerifyToken(expression.GetValueConst().AsIdentifierConst().Ref(), stTokenType::identifier,
        stLocation(12u, 9u, 4u, 1u, 0u, 12u));
}
