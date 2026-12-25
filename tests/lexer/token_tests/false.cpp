#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_False_Lat) {
    stTstVerifyTokenFromString(L"False", 0u, stTokenType::false_, stLocation(0u, 5u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_False_Cyr) {
    stTstVerifyTokenFromString(L"Ложь", 0u, stTokenType::false_, stLocation(0u, 4u, 0u, 1u, 0u, 0u));
}
