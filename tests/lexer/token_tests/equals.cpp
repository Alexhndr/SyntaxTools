#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Equals) {
    stTstVerifyTokenFromString(L"=", 0u, stTokenType::equals, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
}
