#include "../../ast_node/ast_node_factory.h"
#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "parameter.h"
#include "parameter_list_fragment_element.h"


bool stPrParameterListFragmentElement::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftComma(stTokenType::comma);
    stPrParameter prParameter;
    
    if (!stPhAddition()
        .AddHelper(&ftComma)
        .AddHelper(&prParameter)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateParameterListFragmentElement());
    astNode->SetTkComma(ftComma.GetToken());
    astNode->SetParameter(prParameter.GetAstNode());
    
    return true;
}


void stPrParameterListFragmentElement::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
