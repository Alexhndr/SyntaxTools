#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_SingleLineString_A) {
    stTstVerifyTokenFromString(L"\"String\"", 0u, stTokenType::singleLineString, stLocation(0u, 8u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_SingleLineString_B) {
    stTstVerifyTokenFromString(L"\"Строка\"", 0u, stTokenType::singleLineString, stLocation(0u, 8u, 0u, 1u, 0u, 0u));
}
