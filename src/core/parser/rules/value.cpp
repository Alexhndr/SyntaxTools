#include "../../ast_node/ast_node_factory.h"
#include "../../common/exceptions.h"
#include "../helpers/any_of.h"
#include "../helpers/from_token.h"
#include "string.h"
#include "value.h"


bool stPrValue::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftDate(stTokenType::date);
    stPhFromToken ftFalse(stTokenType::false_);
    stPhFromToken ftFloat(stTokenType::float_);
    stPhFromToken ftNull(stTokenType::null);
    stPhFromToken ftSignedFloat(stTokenType::signedFloat);
    stPrString prString;
    stPhFromToken ftTrue(stTokenType::true_);
    stPhFromToken ftUndefined(stTokenType::undefined);
    
    if (!stPhAnyOf()
        .AddHelper(&ftDate)
        .AddHelper(&ftFalse)
        .AddHelper(&ftFloat)
        .AddHelper(&ftNull)
        .AddHelper(&ftSignedFloat)
        .AddHelper(&prString)
        .AddHelper(&ftTrue)
        .AddHelper(&ftUndefined)
        .Check(streamReader)) {
        return false;
    }
    
    stAnValue::Value value;
    if (ftDate.GetChecked()) {
        value.StoreDate(ftDate.GetToken());
    }
    else if (ftFalse.GetChecked()) {
        value.StoreFalse(ftFalse.GetToken());
    }
    else if (ftFloat.GetChecked()) {
        value.StoreFloat(ftFloat.GetToken());
    }
    else if (ftNull.GetChecked()) {
        value.StoreNull(ftNull.GetToken());
    }
    else if (ftSignedFloat.GetChecked()) {
        value.StoreSignedFloat(ftSignedFloat.GetToken());
    }
    else if (prString.GetChecked()) {
        value.StoreString(prString.GetAstNode());
    }
    else if (ftTrue.GetChecked()) {
        value.StoreTrue(ftTrue.GetToken());
    }
    else if (ftUndefined.GetChecked()) {
        value.StoreUndefined(ftUndefined.GetToken());
    }
    else {
        stThrowErrorUnreachableCode();
    }
    
    astNode = std::move(stAstNodeFactory::CreateValue());
    astNode->SetValue(std::move(value));
    return true;
}


void stPrValue::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
