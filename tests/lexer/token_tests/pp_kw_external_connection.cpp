#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_PpKwExternalConnection_Lat) {
    stTstVerifyTokenFromString(L"#ExternalConnection", 1u, stTokenType::ppKwExternalConnection,
        stLocation(1u, 18u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_PpKwExternalConnection_Cyr) {
    stTstVerifyTokenFromString(L"#ВнешнееСоединение", 1u, stTokenType::ppKwExternalConnection,
        stLocation(1u, 17u, 1u, 1u, 0u, 1u));
}
