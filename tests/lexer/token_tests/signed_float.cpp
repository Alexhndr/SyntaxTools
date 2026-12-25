#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_SignedFloat_A) {
    stTstVerifyTokenFromString(L"= -10", 2u, stTokenType::signedFloat, stLocation(2u, 3u, 2u, 1u, 0u, 2u));
}


TEST(stLexer, Token_SignedFloat_B) {
    stTstVerifyTokenFromString(L"= +10.00", 2u, stTokenType::signedFloat, stLocation(2u, 6u, 2u, 1u, 0u, 2u));
}
