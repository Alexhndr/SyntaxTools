#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Execute_Lat) {
    stTstVerifyTokenFromString(L"Execute", 0u, stTokenType::execute, stLocation(0u, 7u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Execute_Cyr) {
    stTstVerifyTokenFromString(L"Выполнить", 0u, stTokenType::execute, stLocation(0u, 9u, 0u, 1u, 0u, 0u));
}
