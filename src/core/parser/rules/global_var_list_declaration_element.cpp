#include "../../ast_node/ast_node_factory.h"
#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "global_var.h"
#include "global_var_list_declaration_element.h"


bool stPrGlobalVarListDeclarationElement::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftComma(stTokenType::comma);
    stPrGlobalVar prGlobalVar;
    
    if (!stPhAddition()
        .AddHelper(&ftComma)
        .AddHelper(&prGlobalVar)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateGlobalVarListDeclarationElement());
    astNode->SetTkComma(ftComma.GetToken());
    astNode->SetVar(prGlobalVar.GetAstNode());
    
    return true;
}


void stPrGlobalVarListDeclarationElement::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
