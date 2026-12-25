#include <gtest/gtest.h>

#include "../../../src/core/ast_node/ast_nodes/ast.h"
#include "../../../src/core/ast_node/ast_nodes/block.h"
#include "../../../src/core/ast_node/ast_nodes/block_element.h"
#include "../../../src/core/ast_node/ast_nodes/procedure_block.h"

#include "../../common/helpers.h"
#include "../helpers.h"


TEST(stParser, ProcedureBlock) {
    const std::wstring inputString =
        L"&AtServer\n"
        "Async Procedure ProcedureA(ArgumentA) Export\n"
        "\t\n"
        "\tVariableA = 0;\n"
        "\t\n"
        "EndProcedure";
    
    stAst ast;
    if (!stTstFillAst(inputString, ast)) {
        FAIL();
    }
    
    const stAnBlockElement& blockElement = ast.GetBlockConst().Ref()
        .GetBlockElementsConst()[0].Ref();
    const stAnProcedureBlock& procedureBlock = blockElement.GetValueConst().AsProcedureBlockConst().Ref();
    
    stTstVerifyAstNode(procedureBlock, stAstNode::Type::procedureBlock, stLocation(0u, 87u, 0u, 27u, 0u, 0u));
    stTstVerifyObject(procedureBlock.GetParentConst().Ref(), blockElement);
    ASSERT_TRUE(procedureBlock.GetAnnotationConst().HasRef());
    stTstVerifyToken(procedureBlock.GetTkAsyncConst().Ref(), stTokenType::async, stLocation(10u, 5u, 3u, 1u, 1u, 0u));
    stTstVerifyToken(procedureBlock.GetTkProcedureConst(), stTokenType::procedure, stLocation(16u, 9u, 5u, 1u, 1u, 6u));
    stTstVerifyToken(procedureBlock.GetTkIdentifierConst(), stTokenType::identifier,
        stLocation(26u, 10u, 7u, 1u, 1u, 16u));
    ASSERT_TRUE(procedureBlock.GetParameterListFragmentConst().HasRef());
    stTstVerifyToken(procedureBlock.GetTkExportConst().Ref(), stTokenType::export_,
        stLocation(48u, 6u, 12u, 1u, 1u, 38u));
    ASSERT_TRUE(procedureBlock.GetBlockConst().HasRef());
    stTstVerifyToken(procedureBlock.GetTkEndProcedureConst(), stTokenType::endProcedure,
        stLocation(75u, 12u, 26u, 1u, 5u, 0u));
}
