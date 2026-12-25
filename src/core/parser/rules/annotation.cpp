#include "../../ast_node/ast_node_factory.h"
#include "../../common/exceptions.h"
#include "../helpers/any_of.h"

#include "annotation.h"
#include "compilation_directive.h"
#include "func_proc_interception.h"


bool stPrAnnotation::CheckAstNode(stPrStreamReader& streamReader) {
    stPrCompilationDirective prCompilationDirective;
    stPrFuncProcInterception prFuncProcInterception;
    
    if (!stPhAnyOf()
        .AddHelper(&prCompilationDirective)
        .AddHelper(&prFuncProcInterception)
        .Check(streamReader)) {
        return false;
    }
    
    stAnAnnotation::Value value;
    if (prCompilationDirective.GetChecked()) {
        value.StoreCompilationDirective(prCompilationDirective.GetAstNode());
    }
    else if (prFuncProcInterception.GetChecked()) {
        value.StoreFuncProcInterception(prFuncProcInterception.GetAstNode());
    }
    else {
        stThrowErrorUnreachableCode();
    }
    
    astNode = std::move(stAstNodeFactory::CreateAnnotation());
    astNode->SetValue(std::move(value));
    return true;
}


void stPrAnnotation::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
