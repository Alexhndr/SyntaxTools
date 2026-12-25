#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "global_var.h"


bool stPrGlobalVar::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftIdentifier(stTokenType::identifier);
    stPhFromToken ftExport(stTokenType::export_);
    stPhOnceOrNot onExport(&ftExport);
    
    if (!stPhAddition()
        .AddHelper(&ftIdentifier)
        .AddHelper(&onExport)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateGlobalVar());
    astNode->SetTkIdentifier(ftIdentifier.GetToken());
    astNode->SetTkExport(ftExport.GetOptionalToken());
    
    return true;
}


void stPrGlobalVar::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
