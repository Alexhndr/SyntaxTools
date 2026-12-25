#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_GreaterOrEquals) {
    stTstVerifyTokenFromString(L">=", 0u, stTokenType::greaterOrEquals, stLocation(0u, 2u, 0u, 1u, 0u, 0u));
}
