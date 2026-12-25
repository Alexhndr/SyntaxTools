#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Newline_A) {
    stTstVerifyTokenFromString(L"\n", 0u, stTokenType::newline, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Newline_B) {
    stTstVerifyTokenFromString(L"\r\n", 0u, stTokenType::newline, stLocation(0u, 2u, 0u, 1u, 0u, 0u));
}
