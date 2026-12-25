#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Greater) {
    stTstVerifyTokenFromString(L">", 0u, stTokenType::greater, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
}
