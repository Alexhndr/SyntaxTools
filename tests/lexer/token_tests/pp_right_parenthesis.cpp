#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_ppRightParenthesis) {
    stTstVerifyTokenFromString(L"#)", 1u, stTokenType::ppRightParenthesis, stLocation(1u, 1u, 1u, 1u, 0u, 1u));
}
