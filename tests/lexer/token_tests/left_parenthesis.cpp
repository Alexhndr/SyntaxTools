#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_LeftParenthesis) {
    stTstVerifyTokenFromString(L"(", 0u, stTokenType::leftParenthesis, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
}
