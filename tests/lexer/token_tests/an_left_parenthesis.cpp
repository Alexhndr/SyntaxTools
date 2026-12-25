#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_AnLeftParenthesis) {
    stTstVerifyTokenFromString(L"&(", 1u, stTokenType::anLeftParenthesis, stLocation(1u, 1u, 1u, 1u, 0u, 1u));
}
