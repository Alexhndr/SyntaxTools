#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_AnString_A) {
    stTstVerifyTokenFromString(L"&\"Procedure_1\"", 1u, stTokenType::anString, stLocation(1u, 13u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_AnString_B) {
    stTstVerifyTokenFromString(L"&\"Процедура_1\"", 1u, stTokenType::anString, stLocation(1u, 13u, 1u, 1u, 0u, 1u));
}
