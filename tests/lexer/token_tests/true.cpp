#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_True_Lat) {
    stTstVerifyTokenFromString(L"True", 0u, stTokenType::true_, stLocation(0u, 4u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_True_Cyr) {
    stTstVerifyTokenFromString(L"Истина", 0u, stTokenType::true_, stLocation(0u, 6u, 0u, 1u, 0u, 0u));
}
