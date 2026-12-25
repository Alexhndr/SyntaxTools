#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Comma) {
    stTstVerifyTokenFromString(L",", 0u, stTokenType::comma, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
}
