#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Continue_Lat) {
    stTstVerifyTokenFromString(L"Continue", 0u, stTokenType::continue_, stLocation(0u, 8u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Continue_Cyr) {
    stTstVerifyTokenFromString(L"Продолжить", 0u, stTokenType::continue_, stLocation(0u, 10u, 0u, 1u, 0u, 0u));
}
