#include "../../ast_node/ast_node_factory.h"
#include "../../common/exceptions.h"
#include "../helpers/any_of.h"
#include "../helpers/from_token.h"
#include "multiline_string.h"
#include "string.h"


bool stPrString::CheckAstNode(stPrStreamReader& streamReader) {
    stPrMultilineString prMultilineString;
    stPhFromToken ftSingleLineString(stTokenType::singleLineString);
    
    if (!stPhAnyOf()
        .AddHelper(&prMultilineString)
        .AddHelper(&ftSingleLineString)
        .Check(streamReader)) {
        return false;
    }
    
    stAnString::Value value;
    if (prMultilineString.GetChecked()) {
        value.StoreMultilineString(prMultilineString.GetAstNode());
    }
    else if (ftSingleLineString.GetChecked()) {
        value.StoreSingleLineString(ftSingleLineString.GetToken());
    }
    else {
        stThrowErrorUnreachableCode();
    }
    
    astNode = std::move(stAstNodeFactory::CreateString());
    astNode->SetValue(std::move(value));
    return true;
}


void stPrString::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
