#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_RightParenthesis) {
    stTstVerifyTokenFromString(L")", 0u, stTokenType::rightParenthesis, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
}
