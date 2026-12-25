#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_LessOrEquals) {
    stTstVerifyTokenFromString(L"<=", 0u, stTokenType::lessOrEquals, stLocation(0u, 2u, 0u, 1u, 0u, 0u));
}
