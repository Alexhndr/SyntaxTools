#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "local_var.h"


bool stPrLocalVar::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftIdentifier(stTokenType::identifier);
    stPhFromToken ftExport(stTokenType::export_);
    stPhOnceOrNot onExport(&ftExport);
    
    if (!stPhAddition()
        .AddHelper(&ftIdentifier)
        .AddHelper(&onExport)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateLocalVar());
    astNode->SetTkIdentifier(ftIdentifier.GetToken());
    return true;
}


void stPrLocalVar::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
