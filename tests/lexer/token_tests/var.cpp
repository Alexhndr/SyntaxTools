#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Var_Lat) {
    stTstVerifyTokenFromString(L"Var", 0u, stTokenType::var, stLocation(0u, 3u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Var_Cyr) {
    stTstVerifyTokenFromString(L"Перем", 0u, stTokenType::var, stLocation(0u, 5u, 0u, 1u, 0u, 0u));
}
