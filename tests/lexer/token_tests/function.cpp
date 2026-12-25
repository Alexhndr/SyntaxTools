#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Function_Lat) {
    stTstVerifyTokenFromString(L"Function", 0u, stTokenType::function, stLocation(0u, 8u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Function_Cyr) {
    stTstVerifyTokenFromString(L"Функция", 0u, stTokenType::function, stLocation(0u, 7u, 0u, 1u, 0u, 0u));
}
