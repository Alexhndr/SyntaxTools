#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_AnRightParenthesis) {
    stTstVerifyTokenFromString(L"&)", 1u, stTokenType::anRightParenthesis, stLocation(1u, 1u, 1u, 1u, 0u, 1u));
}
