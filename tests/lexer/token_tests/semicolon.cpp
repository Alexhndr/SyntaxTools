#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Semicolon) {
    stTstVerifyTokenFromString(L";", 0u, stTokenType::semicolon, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
}
