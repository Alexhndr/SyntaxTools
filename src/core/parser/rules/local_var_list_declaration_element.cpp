#include "../../ast_node/ast_node_factory.h"
#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "local_var.h"
#include "local_var_list_declaration_element.h"


bool stPrLocalVarListDeclarationElement::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftComma(stTokenType::comma);
    stPrLocalVar prLocalVar;
    
    if (!stPhAddition()
        .AddHelper(&ftComma)
        .AddHelper(&prLocalVar)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateLocalVarListDeclarationElement());
    astNode->SetTkComma(ftComma.GetToken());
    astNode->SetVar(prLocalVar.GetAstNode());
    
    return true;
}


void stPrLocalVarListDeclarationElement::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
