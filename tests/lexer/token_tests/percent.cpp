#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Percent) {
    stTstVerifyTokenFromString(L"%", 0u, stTokenType::percent, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
}
