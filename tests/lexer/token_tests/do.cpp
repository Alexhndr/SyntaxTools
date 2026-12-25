#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Do_Lat) {
    stTstVerifyTokenFromString(L"Do", 0u, stTokenType::do_, stLocation(0u, 2u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Do_Cyr) {
    stTstVerifyTokenFromString(L"Цикл", 0u, stTokenType::do_, stLocation(0u, 4u, 0u, 1u, 0u, 0u));
}
