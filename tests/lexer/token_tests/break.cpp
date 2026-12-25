#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Break_Lat) {
    stTstVerifyTokenFromString(L"Break", 0u, stTokenType::break_, stLocation(0u, 5u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Break_Cyr) {
    stTstVerifyTokenFromString(L"Прервать", 0u, stTokenType::break_, stLocation(0u, 8u, 0u, 1u, 0u, 0u));
}
