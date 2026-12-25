#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_PpKwMobileAppServer_Lat) {
    stTstVerifyTokenFromString(L"#MobileAppServer", 1u, stTokenType::ppKwMobileAppServer,
        stLocation(1u, 15u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_PpKwMobileAppServer_Cyr) {
    stTstVerifyTokenFromString(L"#МобильноеПриложениеСервер", 1u, stTokenType::ppKwMobileAppServer,
        stLocation(1u, 25u, 1u, 1u, 0u, 1u));
}
