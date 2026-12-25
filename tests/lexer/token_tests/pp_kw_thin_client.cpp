#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_PpKwThinClient_Lat) {
    stTstVerifyTokenFromString(L"#ThinClient", 1u, stTokenType::ppKwThinClient, stLocation(1u, 10u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_PpKwThinClient_Cyr) {
    stTstVerifyTokenFromString(L"#ТонкийКлиент", 1u, stTokenType::ppKwThinClient, stLocation(1u, 12u, 1u, 1u, 0u, 1u));
}
