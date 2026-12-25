#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Plus) {
    stTstVerifyTokenFromString(L"+", 0u, stTokenType::plus, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
}
