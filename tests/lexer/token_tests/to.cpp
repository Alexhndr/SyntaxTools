#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_To_Lat) {
    stTstVerifyTokenFromString(L"To", 0u, stTokenType::to, stLocation(0u, 2u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_To_Cyr) {
    stTstVerifyTokenFromString(L"По", 0u, stTokenType::to, stLocation(0u, 2u, 0u, 1u, 0u, 0u));
}
