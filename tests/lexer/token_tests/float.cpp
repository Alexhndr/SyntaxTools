#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Float_A) {
    stTstVerifyTokenFromString(L"-10", 1u, stTokenType::float_, stLocation(1u, 2u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_Float_B) {
    stTstVerifyTokenFromString(L"+10.00", 1u, stTokenType::float_, stLocation(1u, 5u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_Float_C) {
    stTstVerifyTokenFromString(L"- 10", 2u, stTokenType::float_, stLocation(2u, 2u, 2u, 1u, 0u, 2u));
}


TEST(stLexer, Token_Float_D) {
    stTstVerifyTokenFromString(L"+ 10.00", 2u, stTokenType::float_, stLocation(2u, 5u, 2u, 1u, 0u, 2u));
}


TEST(stLexer, Token_Float_E) {
    stTstVerifyTokenFromString(L"10", 0u, stTokenType::float_, stLocation(0u, 2u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Float_F) {
    stTstVerifyTokenFromString(L"10.00", 0u, stTokenType::float_, stLocation(0u, 5u, 0u, 1u, 0u, 0u));
}
