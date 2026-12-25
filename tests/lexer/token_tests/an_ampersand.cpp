#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_AnAmpersand) {
    stTstVerifyTokenFromString(L"&", 0u, stTokenType::anAmpersand, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
}
