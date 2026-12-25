#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_ppLeftParenthesis) {
    stTstVerifyTokenFromString(L"#(", 1u, stTokenType::ppLeftParenthesis, stLocation(1u, 1u, 1u, 1u, 0u, 1u));
}
