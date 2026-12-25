#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/function_block.h"
#include "../../../src/core/ast_node/ast_nodes/parameter_list_fragment.h"
#include "../../../src/core/ast_node/ast_nodes/procedure_block.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, ParameterListFragment_ParentFunctionBlock) {
    const std::wstring inputString =
        L"Function FunctionA(ArgumentA, ArgumentB, ArgumentC)\n"
        "\t\n"
        "EndFunction";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnFunctionBlock& functionBlock = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsFunctionBlockConst().Ref();
    const stAnParameterListFragment& parameterListFragment = functionBlock.GetParameterListFragmentConst().Ref();
    
    stTstVerifyAstNode(parameterListFragment, stAstNode::Type::parameterListFragment,
        stLocation(18u, 33u, 3u, 9u, 0u, 18u));
    stTstVerifyObject(parameterListFragment.GetParentConst().GetType(),
        parameterListFragment.GetParentConst().AsFunctionBlockConst().Ref(), stAstNode::Type::functionBlock,
        functionBlock);
    stTstVerifyToken(parameterListFragment.GetTkLeftParenthesisConst(), stTokenType::leftParenthesis,
        stLocation(18u, 1u, 3u, 1u, 0u, 18u));
    ASSERT_TRUE(parameterListFragment.GetParameterConst().HasRef());
    ASSERT_EQ(parameterListFragment.GetElementsConst().Length(), 2);
    stTstVerifyToken(parameterListFragment.GetTkRightParenthesisConst(), stTokenType::rightParenthesis,
        stLocation(50u, 1u, 11u, 1u, 0u, 50u));
}


TEST(stParser, ParameterListFragment_ParentProcedureBlock) {
    const std::wstring inputString =
        L"Procedure ProcedureA(ArgumentA, ArgumentB, ArgumentC)\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnProcedureBlock& procedureBlock = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref()
        .GetValueConst().AsProcedureBlockConst().Ref();
    const stAnParameterListFragment& parameterListFragment = procedureBlock.GetParameterListFragmentConst().Ref();
    
    stTstVerifyAstNode(parameterListFragment, stAstNode::Type::parameterListFragment,
        stLocation(20u, 33u, 3u, 9u, 0u, 20u));
    stTstVerifyObject(parameterListFragment.GetParentConst().GetType(),
        parameterListFragment.GetParentConst().AsProcedureBlockConst().Ref(), stAstNode::Type::procedureBlock,
        procedureBlock);
    stTstVerifyToken(parameterListFragment.GetTkLeftParenthesisConst(), stTokenType::leftParenthesis,
        stLocation(20u, 1u, 3u, 1u, 0u, 20u));
    ASSERT_TRUE(parameterListFragment.GetParameterConst().HasRef());
    ASSERT_EQ(parameterListFragment.GetElementsConst().Length(), 2);
    stTstVerifyToken(parameterListFragment.GetTkRightParenthesisConst(), stTokenType::rightParenthesis,
        stLocation(52u, 1u, 11u, 1u, 0u, 52u));
}
