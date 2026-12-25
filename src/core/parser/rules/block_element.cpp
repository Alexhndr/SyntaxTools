#include "../../ast_node/ast_node_factory.h"
#include "../../common/exceptions.h"
#include "../helpers/any_of.h"

#include "add_handler_statement.h"
#include "await_statement.h"
#include "block_element.h"
#include "break_statement.h"
#include "call_statement.h"
#include "continue_statement.h"
#include "execute_statement.h"
#include "for_each_loop.h"
#include "for_to_loop.h"
#include "function_block.h"
#include "global_var_list_declaration.h"
#include "goto_statement.h"
#include "if_statement.h"
#include "labeled_statement.h"
#include "local_var_list_declaration.h"
#include "pp_if_block.h"
#include "pp_region_block.h"
#include "procedure_block.h"
#include "raise_statement.h"
#include "remove_handler_statement.h"
#include "return_statement.h"
#include "setting_statement.h"
#include "single_semicolon.h"
#include "try_statement.h"
#include "while_loop.h"


bool stPrBlockElement::CheckAstNode(stPrStreamReader& streamReader) {
    // Order matters
    stPrSettingStatement prSettingStatement;
    
    stPrAddHandlerStatement prAddHandlerStatement;
    stPrAwaitStatement prAwaitStatement;
    stPrBreakStatement prBreakStatement;
    stPrCallStatement prCallStatement;
    stPrContinueStatement prContinueStatement;
    stPrExecuteStatement prExecuteStatement;
    stPrForEachLoop prForEachLoop;
    stPrForToLoop prForToLoop;
    stPrFunctionBlock prFunctionBlock;
    stPrGlobalVarListDeclaration prGlobalVarListDeclaration;
    stPrGotoStatement prGotoStatement;
    stPrIfStatement prIfStatement;
    stPrLabeledStatement prLabeledStatement;
    stPrLocalVarListDeclaration prLocalVarListDeclaration;
    stPrPpIfBlock prPpIfBlock;
    stPrPpRegionBlock prPpRegionBlock;
    stPrProcedureBlock prProcedureBlock;
    stPrRaiseStatement prRaiseStatement;
    stPrRemoveHandlerStatement prRemoveHandlerStatement;
    stPrReturnStatement prReturnStatement;
    stPrSingleSemicolon prSingleSemicolon;
    stPrTryStatement prTryStatement;
    stPrWhileLoop prWhileLoop;
    
    // Order matters
    if (!stPhAnyOf()
        .AddHelper(&prSettingStatement)
    
        .AddHelper(&prAddHandlerStatement)
        .AddHelper(&prAwaitStatement)
        .AddHelper(&prBreakStatement)
        .AddHelper(&prCallStatement)
        .AddHelper(&prContinueStatement)
        .AddHelper(&prExecuteStatement)
        .AddHelper(&prForEachLoop)
        .AddHelper(&prForToLoop)
        .AddHelper(&prFunctionBlock)
        .AddHelper(&prGlobalVarListDeclaration)
        .AddHelper(&prGotoStatement)
        .AddHelper(&prIfStatement)
        .AddHelper(&prLabeledStatement)
        .AddHelper(&prLocalVarListDeclaration)
        .AddHelper(&prPpIfBlock)
        .AddHelper(&prPpRegionBlock)
        .AddHelper(&prProcedureBlock)
        .AddHelper(&prRaiseStatement)
        .AddHelper(&prRemoveHandlerStatement)
        .AddHelper(&prReturnStatement)
        .AddHelper(&prSingleSemicolon)
        .AddHelper(&prTryStatement)
        .AddHelper(&prWhileLoop)
        .Check(streamReader)) {
        return false;
    }
    
    stAnBlockElement::Value value;
    if (prAddHandlerStatement.GetChecked()) {
        value.StoreAddHandlerStatement(prAddHandlerStatement.GetAstNode());
    }
    else if (prAwaitStatement.GetChecked()) {
        value.StoreAwaitStatement(prAwaitStatement.GetAstNode());
    }
    else if (prBreakStatement.GetChecked()) {
        value.StoreBreakStatement(prBreakStatement.GetAstNode());
    }
    else if (prCallStatement.GetChecked()) {
        value.StoreCallStatement(prCallStatement.GetAstNode());
    }
    else if (prContinueStatement.GetChecked()) {
        value.StoreContinueStatement(prContinueStatement.GetAstNode());
    }
    else if (prExecuteStatement.GetChecked()) {
        value.StoreExecuteStatement(prExecuteStatement.GetAstNode());
    }
    else if (prForEachLoop.GetChecked()) {
        value.StoreForEachLoop(prForEachLoop.GetAstNode());
    }
    else if (prForToLoop.GetChecked()) {
        value.StoreForToLoop(prForToLoop.GetAstNode());
    }
    else if (prFunctionBlock.GetChecked()) {
        value.StoreFunctionBlock(prFunctionBlock.GetAstNode());
    }
    else if (prGlobalVarListDeclaration.GetChecked()) {
        value.StoreGlobalVarListDeclaration(prGlobalVarListDeclaration.GetAstNode());
    }
    else if (prGotoStatement.GetChecked()) {
        value.StoreGotoStatement(prGotoStatement.GetAstNode());
    }
    else if (prIfStatement.GetChecked()) {
        value.StoreIfStatement(prIfStatement.GetAstNode());
    }
    else if (prLabeledStatement.GetChecked()) {
        value.StoreLabeledStatement(prLabeledStatement.GetAstNode());
    }
    else if (prLocalVarListDeclaration.GetChecked()) {
        value.StoreLocalVarListDeclaration(prLocalVarListDeclaration.GetAstNode());
    }
    else if (prPpIfBlock.GetChecked()) {
        value.StorePpIfBlock(prPpIfBlock.GetAstNode());
    }
    else if (prPpRegionBlock.GetChecked()) {
        value.StorePpRegionBlock(prPpRegionBlock.GetAstNode());
    }
    else if (prProcedureBlock.GetChecked()) {
        value.StoreProcedureBlock(prProcedureBlock.GetAstNode());
    }
    else if (prRaiseStatement.GetChecked()) {
        value.StoreRaiseStatement(prRaiseStatement.GetAstNode());
    }
    else if (prRemoveHandlerStatement.GetChecked()) {
        value.StoreRemoveHandlerStatement(prRemoveHandlerStatement.GetAstNode());
    }
    else if (prReturnStatement.GetChecked()) {
        value.StoreReturnStatement(prReturnStatement.GetAstNode());
    }
    else if (prSettingStatement.GetChecked()) {
        value.StoreSettingStatement(prSettingStatement.GetAstNode());
    }
    else if (prSingleSemicolon.GetChecked()) {
        value.StoreSingleSemicolon(prSingleSemicolon.GetAstNode());
    }
    else if (prTryStatement.GetChecked()) {
        value.StoreTryStatement(prTryStatement.GetAstNode());
    }
    else if (prWhileLoop.GetChecked()) {
        value.StoreWhileLoop(prWhileLoop.GetAstNode());
    }
    else {
        stThrowErrorUnreachableCode();
    }
    
    astNode = std::move(stAstNodeFactory::CreateBlockElement());
    astNode->SetValue(std::move(value));
    return true;
}


void stPrBlockElement::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
