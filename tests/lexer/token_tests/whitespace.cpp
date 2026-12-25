#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Whitespace_A) {
    stTstVerifyTokenFromString(L"    ", 0u, stTokenType::whitespace, stLocation(0u, 4u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Whitespace_B) {
    stTstVerifyTokenFromString(L"\t\t\t\t", 0u, stTokenType::whitespace, stLocation(0u, 4u, 0u, 1u, 0u, 0u));
}
