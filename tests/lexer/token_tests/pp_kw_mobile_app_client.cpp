#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_PpKwMobileAppClient_Lat) {
    stTstVerifyTokenFromString(L"#MobileAppClient", 1u, stTokenType::ppKwMobileAppClient,
        stLocation(1u, 15u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_PpKwMobileAppClient_Cyr) {
    stTstVerifyTokenFromString(L"#МобильноеПриложениеКлиент", 1u, stTokenType::ppKwMobileAppClient,
        stLocation(1u, 25u, 1u, 1u, 0u, 1u));
}
