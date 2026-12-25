#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"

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


stConstOptRef<stAnAddHandlerStatement> stAnBlockElement::Value::AsAddHandlerStatementConst() const {
    if (type != Type::addHandlerStatement) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stAnAddHandlerStatement> stAnBlockElement::Value::AsAddHandlerStatement() {
    if (type != Type::addHandlerStatement) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnBlockElement::Value::StoreAddHandlerStatement(stPoolUniquePtr<stAnAddHandlerStatement> value_) {
    type = Type::addHandlerStatement;
    value = std::move(value_);
}


stConstOptRef<stAnAwaitStatement> stAnBlockElement::Value::AsAwaitStatementConst() const {
    if (type != Type::awaitStatement) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stAnAwaitStatement> stAnBlockElement::Value::AsAwaitStatement() {
    if (type != Type::awaitStatement) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnBlockElement::Value::StoreAwaitStatement(stPoolUniquePtr<stAnAwaitStatement> value_) {
    type = Type::awaitStatement;
    value = std::move(value_);
}


stConstOptRef<stAnBreakStatement> stAnBlockElement::Value::AsBreakStatementConst() const {
    if (type != Type::breakStatement) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


stOptRef<stAnBreakStatement> stAnBlockElement::Value::AsBreakStatement() {
    if (type != Type::breakStatement) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


void stAnBlockElement::Value::StoreBreakStatement(stPoolUniquePtr<stAnBreakStatement> value_) {
    type = Type::breakStatement;
    value = std::move(value_);
}


stConstOptRef<stAnCallStatement> stAnBlockElement::Value::AsCallStatementConst() const {
    if (type != Type::callStatement) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


stOptRef<stAnCallStatement> stAnBlockElement::Value::AsCallStatement() {
    if (type != Type::callStatement) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


void stAnBlockElement::Value::StoreCallStatement(stPoolUniquePtr<stAnCallStatement> value_) {
    type = Type::callStatement;
    value = std::move(value_);
}


stConstOptRef<stAnContinueStatement> stAnBlockElement::Value::AsContinueStatementConst() const {
    if (type != Type::continueStatement) {
        return std::nullopt;
    }
    
    return std::get<5>(value);
}


stOptRef<stAnContinueStatement> stAnBlockElement::Value::AsContinueStatement() {
    if (type != Type::continueStatement) {
        return std::nullopt;
    }
    
    return std::get<5>(value);
}


void stAnBlockElement::Value::StoreContinueStatement(stPoolUniquePtr<stAnContinueStatement> value_) {
    type = Type::continueStatement;
    value = std::move(value_);
}


stConstOptRef<stAnExecuteStatement> stAnBlockElement::Value::AsExecuteStatementConst() const {
    if (type != Type::executeStatement) {
        return std::nullopt;
    }
    
    return std::get<6>(value);
}


stOptRef<stAnExecuteStatement> stAnBlockElement::Value::AsExecuteStatement() {
    if (type != Type::executeStatement) {
        return std::nullopt;
    }
    
    return std::get<6>(value);
}


void stAnBlockElement::Value::StoreExecuteStatement(stPoolUniquePtr<stAnExecuteStatement> value_) {
    type = Type::executeStatement;
    value = std::move(value_);
}


stConstOptRef<stAnForEachLoop> stAnBlockElement::Value::AsForEachLoopConst() const {
    if (type != Type::forEachLoop) {
        return std::nullopt;
    }
    
    return std::get<7>(value);
}


stOptRef<stAnForEachLoop> stAnBlockElement::Value::AsForEachLoop() {
    if (type != Type::forEachLoop) {
        return std::nullopt;
    }
    
    return std::get<7>(value);
}


void stAnBlockElement::Value::StoreForEachLoop(stPoolUniquePtr<stAnForEachLoop> value_) {
    type = Type::forEachLoop;
    value = std::move(value_);
}


stConstOptRef<stAnForToLoop> stAnBlockElement::Value::AsForToLoopConst() const {
    if (type != Type::forToLoop) {
        return std::nullopt;
    }
    
    return std::get<8>(value);
}


stOptRef<stAnForToLoop> stAnBlockElement::Value::AsForToLoop() {
    if (type != Type::forToLoop) {
        return std::nullopt;
    }
    
    return std::get<8>(value);
}


void stAnBlockElement::Value::StoreForToLoop(stPoolUniquePtr<stAnForToLoop> value_) {
    type = Type::forToLoop;
    value = std::move(value_);
}


stConstOptRef<stAnFunctionBlock> stAnBlockElement::Value::AsFunctionBlockConst() const {
    if (type != Type::functionBlock) {
        return std::nullopt;
    }
    
    return std::get<9>(value);
}


stOptRef<stAnFunctionBlock> stAnBlockElement::Value::AsFunctionBlock() {
    if (type != Type::functionBlock) {
        return std::nullopt;
    }
    
    return std::get<9>(value);
}


void stAnBlockElement::Value::StoreFunctionBlock(stPoolUniquePtr<stAnFunctionBlock> value_) {
    type = Type::functionBlock;
    value = std::move(value_);
}


stConstOptRef<stAnGlobalVarListDeclaration> stAnBlockElement::Value::AsGlobalVarListDeclarationConst() const {
    if (type != Type::globalVarListDeclaration) {
        return std::nullopt;
    }
    
    return std::get<10>(value);
}


stOptRef<stAnGlobalVarListDeclaration> stAnBlockElement::Value::AsGlobalVarListDeclaration() {
    if (type != Type::globalVarListDeclaration) {
        return std::nullopt;
    }
    
    return std::get<10>(value);
}


void stAnBlockElement::Value::StoreGlobalVarListDeclaration(stPoolUniquePtr<stAnGlobalVarListDeclaration> value_) {
    type = Type::globalVarListDeclaration;
    value = std::move(value_);
}


stConstOptRef<stAnGotoStatement> stAnBlockElement::Value::AsGotoStatementConst() const {
    if (type != Type::gotoStatement) {
        return std::nullopt;
    }
    
    return std::get<11>(value);
}


stOptRef<stAnGotoStatement> stAnBlockElement::Value::AsGotoStatement() {
    if (type != Type::gotoStatement) {
        return std::nullopt;
    }
    
    return std::get<11>(value);
}


void stAnBlockElement::Value::StoreGotoStatement(stPoolUniquePtr<stAnGotoStatement> value_) {
    type = Type::gotoStatement;
    value = std::move(value_);
}


stConstOptRef<stAnIfStatement> stAnBlockElement::Value::AsIfStatementConst() const {
    if (type != Type::ifStatement) {
        return std::nullopt;
    }
    
    return std::get<12>(value);
}


stOptRef<stAnIfStatement> stAnBlockElement::Value::AsIfStatement() {
    if (type != Type::ifStatement) {
        return std::nullopt;
    }
    
    return std::get<12>(value);
}


void stAnBlockElement::Value::StoreIfStatement(stPoolUniquePtr<stAnIfStatement> value_) {
    type = Type::ifStatement;
    value = std::move(value_);
}


stConstOptRef<stAnLabeledStatement> stAnBlockElement::Value::AsLabeledStatementConst() const {
    if (type != Type::labeledStatement) {
        return std::nullopt;
    }
    
    return std::get<13>(value);
}


stOptRef<stAnLabeledStatement> stAnBlockElement::Value::AsLabeledStatement() {
    if (type != Type::labeledStatement) {
        return std::nullopt;
    }
    
    return std::get<13>(value);
}


void stAnBlockElement::Value::StoreLabeledStatement(stPoolUniquePtr<stAnLabeledStatement> value_) {
    type = Type::labeledStatement;
    value = std::move(value_);
}


stConstOptRef<stAnLocalVarListDeclaration> stAnBlockElement::Value::AsLocalVarListDeclarationConst() const {
    if (type != Type::localVarListDeclaration) {
        return std::nullopt;
    }
    
    return std::get<14>(value);
}


stOptRef<stAnLocalVarListDeclaration> stAnBlockElement::Value::AsLocalVarListDeclaration() {
    if (type != Type::localVarListDeclaration) {
        return std::nullopt;
    }
    
    return std::get<14>(value);
}


void stAnBlockElement::Value::StoreLocalVarListDeclaration(stPoolUniquePtr<stAnLocalVarListDeclaration> value_) {
    type = Type::localVarListDeclaration;
    value = std::move(value_);
}


stConstOptRef<stAnPpIfBlock> stAnBlockElement::Value::AsPpIfBlockConst() const {
    if (type != Type::ppIfBlock) {
        return std::nullopt;
    }
    
    return std::get<15>(value);
}


stOptRef<stAnPpIfBlock> stAnBlockElement::Value::AsPpIfBlock() {
    if (type != Type::ppIfBlock) {
        return std::nullopt;
    }
    
    return std::get<15>(value);
}


void stAnBlockElement::Value::StorePpIfBlock(stPoolUniquePtr<stAnPpIfBlock> value_) {
    type = Type::ppIfBlock;
    value = std::move(value_);
}


stConstOptRef<stAnPpRegionBlock> stAnBlockElement::Value::AsPpRegionBlockConst() const {
    if (type != Type::ppRegionBlock) {
        return std::nullopt;
    }
    
    return std::get<16>(value);
}


stOptRef<stAnPpRegionBlock> stAnBlockElement::Value::AsPpRegionBlock() {
    if (type != Type::ppRegionBlock) {
        return std::nullopt;
    }
    
    return std::get<16>(value);
}


void stAnBlockElement::Value::StorePpRegionBlock(stPoolUniquePtr<stAnPpRegionBlock> value_) {
    type = Type::ppRegionBlock;
    value = std::move(value_);
}


stConstOptRef<stAnProcedureBlock> stAnBlockElement::Value::AsProcedureBlockConst() const {
    if (type != Type::procedureBlock) {
        return std::nullopt;
    }
    
    return std::get<17>(value);
}


stOptRef<stAnProcedureBlock> stAnBlockElement::Value::AsProcedureBlock() {
    if (type != Type::procedureBlock) {
        return std::nullopt;
    }
    
    return std::get<17>(value);
}


void stAnBlockElement::Value::StoreProcedureBlock(stPoolUniquePtr<stAnProcedureBlock> value_) {
    type = Type::procedureBlock;
    value = std::move(value_);
}


stConstOptRef<stAnRaiseStatement> stAnBlockElement::Value::AsRaiseStatementConst() const {
    if (type != Type::raiseStatement) {
        return std::nullopt;
    }
    
    return std::get<18>(value);
}


stOptRef<stAnRaiseStatement> stAnBlockElement::Value::AsRaiseStatement() {
    if (type != Type::raiseStatement) {
        return std::nullopt;
    }
    
    return std::get<18>(value);
}


void stAnBlockElement::Value::StoreRaiseStatement(stPoolUniquePtr<stAnRaiseStatement> value_) {
    type = Type::raiseStatement;
    value = std::move(value_);
}


stConstOptRef<stAnRemoveHandlerStatement> stAnBlockElement::Value::AsRemoveHandlerStatementConst() const {
    if (type != Type::removeHandlerStatement) {
        return std::nullopt;
    }
    
    return std::get<19>(value);
}


stOptRef<stAnRemoveHandlerStatement> stAnBlockElement::Value::AsRemoveHandlerStatement() {
    if (type != Type::removeHandlerStatement) {
        return std::nullopt;
    }
    
    return std::get<19>(value);
}


void stAnBlockElement::Value::StoreRemoveHandlerStatement(stPoolUniquePtr<stAnRemoveHandlerStatement> value_) {
    type = Type::removeHandlerStatement;
    value = std::move(value_);
}


stConstOptRef<stAnReturnStatement> stAnBlockElement::Value::AsReturnStatementConst() const {
    if (type != Type::returnStatement) {
        return std::nullopt;
    }
    
    return std::get<20>(value);
}


stOptRef<stAnReturnStatement> stAnBlockElement::Value::AsReturnStatement() {
    if (type != Type::returnStatement) {
        return std::nullopt;
    }
    
    return std::get<20>(value);
}


void stAnBlockElement::Value::StoreReturnStatement(stPoolUniquePtr<stAnReturnStatement> value_) {
    type = Type::returnStatement;
    value = std::move(value_);
}


stConstOptRef<stAnSettingStatement> stAnBlockElement::Value::AsSettingStatementConst() const {
    if (type != Type::settingStatement) {
        return std::nullopt;
    }
    
    return std::get<21>(value);
}


stOptRef<stAnSettingStatement> stAnBlockElement::Value::AsSettingStatement() {
    if (type != Type::settingStatement) {
        return std::nullopt;
    }
    
    return std::get<21>(value);
}


void stAnBlockElement::Value::StoreSettingStatement(stPoolUniquePtr<stAnSettingStatement> value_) {
    type = Type::settingStatement;
    value = std::move(value_);
}


stConstOptRef<stAnSingleSemicolon> stAnBlockElement::Value::AsSingleSemicolonConst() const {
    if (type != Type::singleSemicolon) {
        return std::nullopt;
    }
    
    return std::get<22>(value);
}


stOptRef<stAnSingleSemicolon> stAnBlockElement::Value::AsSingleSemicolon() {
    if (type != Type::singleSemicolon) {
        return std::nullopt;
    }
    
    return std::get<22>(value);
}


void stAnBlockElement::Value::StoreSingleSemicolon(stPoolUniquePtr<stAnSingleSemicolon> value_) {
    type = Type::singleSemicolon;
    value = std::move(value_);
}


stConstOptRef<stAnTryStatement> stAnBlockElement::Value::AsTryStatementConst() const {
    if (type != Type::tryStatement) {
        return std::nullopt;
    }
    
    return std::get<23>(value);
}


stOptRef<stAnTryStatement> stAnBlockElement::Value::AsTryStatement() {
    if (type != Type::tryStatement) {
        return std::nullopt;
    }
    
    return std::get<23>(value);
}


void stAnBlockElement::Value::StoreTryStatement(stPoolUniquePtr<stAnTryStatement> value_) {
    type = Type::tryStatement;
    value = std::move(value_);
}


stConstOptRef<stAnWhileLoop> stAnBlockElement::Value::AsWhileLoopConst() const {
    if (type != Type::whileLoop) {
        return std::nullopt;
    }
    
    return std::get<24>(value);
}


stOptRef<stAnWhileLoop> stAnBlockElement::Value::AsWhileLoop() {
    if (type != Type::whileLoop) {
        return std::nullopt;
    }
    
    return std::get<24>(value);
}


void stAnBlockElement::Value::StoreWhileLoop(stPoolUniquePtr<stAnWhileLoop> value_) {
    type = Type::whileLoop;
    value = std::move(value_);
}


void stAnBlockElement::Value::Reset() {
    type = Type::none;
    value = std::monostate();
}


stAnBlockElement::stAnBlockElement() {
    type = Type::blockElement;
}


void stAnBlockElement::AcceptConst(stConstAstNodeVisitor& visitor) const {
    switch (value.GetType()) {
    case Value::Type::addHandlerStatement:
        if (!value.AsAddHandlerStatementConst().HasRef()) {
            break;
        }
        
        value.AsAddHandlerStatementConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::awaitStatement:
        if (!value.AsAwaitStatementConst().HasRef()) {
            break;
        }
        
        value.AsAwaitStatementConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::breakStatement:
        if (!value.AsBreakStatementConst().HasRef()) {
            break;
        }
        
        value.AsBreakStatementConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::callStatement:
        if (!value.AsCallStatementConst().HasRef()) {
            break;
        }
        
        value.AsCallStatementConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::continueStatement:
        if (!value.AsContinueStatementConst().HasRef()) {
            break;
        }
        
        value.AsContinueStatementConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::executeStatement:
        if (!value.AsExecuteStatementConst().HasRef()) {
            break;
        }
        
        value.AsExecuteStatementConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::forEachLoop:
        if (!value.AsForEachLoopConst().HasRef()) {
            break;
        }
        
        value.AsForEachLoopConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::forToLoop:
        if (!value.AsForToLoopConst().HasRef()) {
            break;
        }
        
        value.AsForToLoopConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::functionBlock:
        if (!value.AsFunctionBlockConst().HasRef()) {
            break;
        }
        
        value.AsFunctionBlockConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::globalVarListDeclaration:
        if (!value.AsGlobalVarListDeclarationConst().HasRef()) {
            break;
        }
        
        value.AsGlobalVarListDeclarationConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::gotoStatement:
        if (!value.AsGotoStatementConst().HasRef()) {
            break;
        }
        
        value.AsGotoStatementConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::ifStatement:
        if (!value.AsIfStatementConst().HasRef()) {
            break;
        }
        
        value.AsIfStatementConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::labeledStatement:
        if (!value.AsLabeledStatementConst().HasRef()) {
            break;
        }
        
        value.AsLabeledStatementConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::localVarListDeclaration:
        if (!value.AsLocalVarListDeclarationConst().HasRef()) {
            break;
        }
        
        value.AsLocalVarListDeclarationConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::ppIfBlock:
        if (!value.AsPpIfBlockConst().HasRef()) {
            break;
        }
        
        value.AsPpIfBlockConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::ppRegionBlock:
        if (!value.AsPpRegionBlockConst().HasRef()) {
            break;
        }
        
        value.AsPpRegionBlockConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::procedureBlock:
        if (!value.AsProcedureBlockConst().HasRef()) {
            break;
        }
        
        value.AsProcedureBlockConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::raiseStatement:
        if (!value.AsRaiseStatementConst().HasRef()) {
            break;
        }
        
        value.AsRaiseStatementConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::removeHandlerStatement:
        if (!value.AsRemoveHandlerStatementConst().HasRef()) {
            break;
        }
        
        value.AsRemoveHandlerStatementConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::returnStatement:
        if (!value.AsReturnStatementConst().HasRef()) {
            break;
        }
        
        value.AsReturnStatementConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::settingStatement:
        if (!value.AsSettingStatementConst().HasRef()) {
            break;
        }
        
        value.AsSettingStatementConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::singleSemicolon:
        if (!value.AsSingleSemicolonConst().HasRef()) {
            break;
        }
        
        value.AsSingleSemicolonConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::tryStatement:
        if (!value.AsTryStatementConst().HasRef()) {
            break;
        }
        
        value.AsTryStatementConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::whileLoop:
        if (!value.AsWhileLoopConst().HasRef()) {
            break;
        }
        
        value.AsWhileLoopConst().Ref().AcceptConst(visitor);
        break;
    
    default:
        break;
    }
    
    visitor.VisitBlockElement(*this);
}


void stAnBlockElement::Accept(stAstNodeVisitor& visitor) {
    switch (value.GetType()) {
    case Value::Type::addHandlerStatement:
        if (!value.AsAddHandlerStatement().HasRef()) {
            break;
        }
        
        value.AsAddHandlerStatement().Ref().Accept(visitor);
        break;
    
    case Value::Type::awaitStatement:
        if (!value.AsAwaitStatement().HasRef()) {
            break;
        }
        
        value.AsAwaitStatement().Ref().Accept(visitor);
        break;
    
    case Value::Type::breakStatement:
        if (!value.AsBreakStatement().HasRef()) {
            break;
        }
        
        value.AsBreakStatement().Ref().Accept(visitor);
        break;
    
    case Value::Type::callStatement:
        if (!value.AsCallStatement().HasRef()) {
            break;
        }
        
        value.AsCallStatement().Ref().Accept(visitor);
        break;
    
    case Value::Type::continueStatement:
        if (!value.AsContinueStatement().HasRef()) {
            break;
        }
        
        value.AsContinueStatement().Ref().Accept(visitor);
        break;
    
    case Value::Type::executeStatement:
        if (!value.AsExecuteStatement().HasRef()) {
            break;
        }
        
        value.AsExecuteStatement().Ref().Accept(visitor);
        break;
    
    case Value::Type::forEachLoop:
        if (!value.AsForEachLoop().HasRef()) {
            break;
        }
        
        value.AsForEachLoop().Ref().Accept(visitor);
        break;
    
    case Value::Type::forToLoop:
        if (!value.AsForToLoop().HasRef()) {
            break;
        }
        
        value.AsForToLoop().Ref().Accept(visitor);
        break;
    
    case Value::Type::functionBlock:
        if (!value.AsFunctionBlock().HasRef()) {
            break;
        }
        
        value.AsFunctionBlock().Ref().Accept(visitor);
        break;
    
    case Value::Type::globalVarListDeclaration:
        if (!value.AsGlobalVarListDeclaration().HasRef()) {
            break;
        }
        
        value.AsGlobalVarListDeclaration().Ref().Accept(visitor);
        break;
    
    case Value::Type::gotoStatement:
        if (!value.AsGotoStatement().HasRef()) {
            break;
        }
        
        value.AsGotoStatement().Ref().Accept(visitor);
        break;
    
    case Value::Type::ifStatement:
        if (!value.AsIfStatement().HasRef()) {
            break;
        }
        
        value.AsIfStatement().Ref().Accept(visitor);
        break;
    
    case Value::Type::labeledStatement:
        if (!value.AsLabeledStatement().HasRef()) {
            break;
        }
        
        value.AsLabeledStatement().Ref().Accept(visitor);
        break;
    
    case Value::Type::localVarListDeclaration:
        if (!value.AsLocalVarListDeclaration().HasRef()) {
            break;
        }
        
        value.AsLocalVarListDeclaration().Ref().Accept(visitor);
        break;
    
    case Value::Type::ppIfBlock:
        if (!value.AsPpIfBlock().HasRef()) {
            break;
        }
        
        value.AsPpIfBlock().Ref().Accept(visitor);
        break;
    
    case Value::Type::ppRegionBlock:
        if (!value.AsPpRegionBlock().HasRef()) {
            break;
        }
        
        value.AsPpRegionBlock().Ref().Accept(visitor);
        break;
    
    case Value::Type::procedureBlock:
        if (!value.AsProcedureBlock().HasRef()) {
            break;
        }
        
        value.AsProcedureBlock().Ref().Accept(visitor);
        break;
    
    case Value::Type::raiseStatement:
        if (!value.AsRaiseStatement().HasRef()) {
            break;
        }
        
        value.AsRaiseStatement().Ref().Accept(visitor);
        break;
    
    case Value::Type::removeHandlerStatement:
        if (!value.AsRemoveHandlerStatement().HasRef()) {
            break;
        }
        
        value.AsRemoveHandlerStatement().Ref().Accept(visitor);
        break;
    
    case Value::Type::returnStatement:
        if (!value.AsReturnStatement().HasRef()) {
            break;
        }
        
        value.AsReturnStatement().Ref().Accept(visitor);
        break;
    
    case Value::Type::settingStatement:
        if (!value.AsSettingStatement().HasRef()) {
            break;
        }
        
        value.AsSettingStatement().Ref().Accept(visitor);
        break;
    
    case Value::Type::singleSemicolon:
        if (!value.AsSingleSemicolon().HasRef()) {
            break;
        }
        
        value.AsSingleSemicolon().Ref().Accept(visitor);
        break;
    
    case Value::Type::tryStatement:
        if (!value.AsTryStatement().HasRef()) {
            break;
        }
        
        value.AsTryStatement().Ref().Accept(visitor);
        break;
    
    case Value::Type::whileLoop:
        if (!value.AsWhileLoop().HasRef()) {
            break;
        }
        
        value.AsWhileLoop().Ref().Accept(visitor);
        break;
    
    default:
        break;
    }
    
    visitor.VisitBlockElement(*this);
}
