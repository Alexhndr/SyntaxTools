#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Goto_Lat) {
    stTstVerifyTokenFromString(L"Goto", 0u, stTokenType::goto_, stLocation(0u, 4u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Goto_Cyr) {
    stTstVerifyTokenFromString(L"Перейти", 0u, stTokenType::goto_, stLocation(0u, 7u, 0u, 1u, 0u, 0u));
}
