#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_FullStop) {
    stTstVerifyTokenFromString(L".", 0u, stTokenType::fullStop, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
}
