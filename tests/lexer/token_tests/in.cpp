#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_In_Lat) {
    stTstVerifyTokenFromString(L"In", 0u, stTokenType::in, stLocation(0u, 2u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_In_Cyr) {
    stTstVerifyTokenFromString(L"Из", 0u, stTokenType::in, stLocation(0u, 2u, 0u, 1u, 0u, 0u));
}
