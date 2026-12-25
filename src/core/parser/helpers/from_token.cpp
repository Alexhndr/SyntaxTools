#include "from_token.h"


bool stPhFromToken::Check(stPrStreamReader& streamReader) {
    if (streamReader.IsDone()) {
        return false;
    }
    
    const stToken* currentToken = streamReader.GetCurrentToken();
    if (!currentToken) {
        return false;
    }
    
    if (currentToken->type != type) {
        return false;
    }
    
    token.SetFromToken(*currentToken);
    streamReader.NextToken();
    SetChecked();
    return true;
}


void stPhFromToken::Reset() {
    stPrHelper::Reset();
    //token.ResetLocation();
}


std::optional<stToken> stPhFromToken::GetOptionalToken() const {
    if (!GetChecked()) {
        return std::nullopt;
    }
    
    return token;
}
