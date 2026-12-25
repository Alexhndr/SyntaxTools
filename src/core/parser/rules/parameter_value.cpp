#include "../../ast_node/ast_node_factory.h"
#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "parameter_value.h"
#include "value.h"


bool stPrParameterValue::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftEquals(stTokenType::equals);
    stPrValue prValue;
    
    if (!stPhAddition()
        .AddHelper(&ftEquals)
        .AddHelper(&prValue)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateParameterValue());
    astNode->SetTkEquals(ftEquals.GetToken());
    astNode->SetValue(prValue.GetAstNode());
    
    return true;
}


void stPrParameterValue::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
