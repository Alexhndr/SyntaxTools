#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Tilde) {
    stTstVerifyTokenFromString(L"~", 0u, stTokenType::tilde, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
}
