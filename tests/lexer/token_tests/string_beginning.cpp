#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_StringBeginning_A) {
    stTstVerifyTokenFromString(L"\"Beginning\n", 0u, stTokenType::stringBeginning, stLocation(0u, 10u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_StringBeginning_B) {
    stTstVerifyTokenFromString(L"\"Начало\n", 0u, stTokenType::stringBeginning, stLocation(0u, 7u, 0u, 1u, 0u, 0u));
}
