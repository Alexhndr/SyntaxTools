#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_While_Lat) {
    stTstVerifyTokenFromString(L"While", 0u, stTokenType::while_, stLocation(0u, 5u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_While_Cyr) {
    stTstVerifyTokenFromString(L"Пока", 0u, stTokenType::while_, stLocation(0u, 4u, 0u, 1u, 0u, 0u));
}
