#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "parameter.h"
#include "parameter_value.h"


bool stPrParameter::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftVal(stTokenType::val);
    stPhOnceOrNot onVal(&ftVal);
    
    stPhFromToken ftIdentifier(stTokenType::identifier);
    
    stPrParameterValue prParameterValue;
    stPhOnceOrNot onParameterValue(&prParameterValue);
    
    if (!stPhAddition()
        .AddHelper(&onVal)
        .AddHelper(&ftIdentifier)
        .AddHelper(&onParameterValue)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateParameter());
    astNode->SetTkVal(ftVal.GetOptionalToken());
    astNode->SetTkIdentifier(ftIdentifier.GetToken());
    astNode->SetValue(prParameterValue.GetAstNode());
    
    return true;
}


void stPrParameter::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
