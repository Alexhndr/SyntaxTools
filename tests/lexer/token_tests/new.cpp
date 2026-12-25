#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_New_Lat) {
    stTstVerifyTokenFromString(L"New", 0u, stTokenType::new_, stLocation(0u, 3u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_New_Cyr) {
    stTstVerifyTokenFromString(L"Новый", 0u, stTokenType::new_, stLocation(0u, 5u, 0u, 1u, 0u, 0u));
}
