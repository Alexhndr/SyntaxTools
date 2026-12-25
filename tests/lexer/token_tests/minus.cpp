#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Minus) {
    stTstVerifyTokenFromString(L"-", 0u, stTokenType::minus, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
}
