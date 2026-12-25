#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_PpKwServer_Lat) {
    stTstVerifyTokenFromString(L"#Server", 1u, stTokenType::ppKwServer, stLocation(1u, 6u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_PpKwServer_Cyr) {
    stTstVerifyTokenFromString(L"#Сервер", 1u, stTokenType::ppKwServer, stLocation(1u, 6u, 1u, 1u, 0u, 1u));
}
