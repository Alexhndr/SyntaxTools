#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/function_block.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, FunctionBlock) {
    const std::wstring inputString =
        L"&AtServer\n"
        "Async Function FunctionA(ArgumentA) Export\n"
        "\t\n"
        "\tVariableA = 0;\n"
        "\t\n"
        "EndFunction";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnFunctionBlock& functionBlock = blockElement.GetValueConst().AsFunctionBlockConst().Ref();
    
    stTstVerifyAstNode(functionBlock, stAstNode::Type::functionBlock, stLocation(0u, 84u, 0u, 27u, 0u, 0u));
    stTstVerifyObject(functionBlock.GetParentConst().Ref(), blockElement);
    ASSERT_TRUE(functionBlock.GetAnnotationConst().HasRef());
    stTstVerifyToken(functionBlock.GetTkAsyncConst().Ref(), stTokenType::async, stLocation(10u, 5u, 3u, 1u, 1u, 0u));
    stTstVerifyToken(functionBlock.GetTkFunctionConst(), stTokenType::function, stLocation(16u, 8u, 5u, 1u, 1u, 6u));
    stTstVerifyToken(functionBlock.GetTkIdentifierConst(), stTokenType::identifier,
        stLocation(25u, 9u, 7u, 1u, 1u, 15u));
    ASSERT_TRUE(functionBlock.GetParameterListFragmentConst().HasRef());
    stTstVerifyToken(functionBlock.GetTkExportConst().Ref(), stTokenType::export_,
        stLocation(46u, 6u, 12u, 1u, 1u, 36u));
    ASSERT_TRUE(functionBlock.GetBlockConst().HasRef());
    stTstVerifyToken(functionBlock.GetTkEndFunctionConst(), stTokenType::endFunction,
        stLocation(73u, 11u, 26u, 1u, 5u, 0u));
}
