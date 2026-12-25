#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Else_Lat) {
    stTstVerifyTokenFromString(L"Else", 0u, stTokenType::else_, stLocation(0u, 4u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Else_Cyr) {
    stTstVerifyTokenFromString(L"Иначе", 0u, stTokenType::else_, stLocation(0u, 5u, 0u, 1u, 0u, 0u));
}
