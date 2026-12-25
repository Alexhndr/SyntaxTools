#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_AnKwInstead_Lat) {
    stTstVerifyTokenFromString(L"&Instead", 1u, stTokenType::anKwInstead, stLocation(1u, 7u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_AnKwInstead_Cyr) {
    stTstVerifyTokenFromString(L"&Вместо", 1u, stTokenType::anKwInstead, stLocation(1u, 6u, 1u, 1u, 0u, 1u));
}
