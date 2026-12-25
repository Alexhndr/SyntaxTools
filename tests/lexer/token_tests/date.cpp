#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Date_A) {
    stTstVerifyTokenFromString(L"\'00010101\'", 0u, stTokenType::date, stLocation(0u, 10u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Date_B) {
    stTstVerifyTokenFromString(L"\'20000101000000\'", 0u, stTokenType::date, stLocation(0u, 16u, 0u, 1u, 0u, 0u));
}
