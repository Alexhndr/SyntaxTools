#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Undefined_Lat) {
    stTstVerifyTokenFromString(L"Undefined", 0u, stTokenType::undefined, stLocation(0u, 9u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Undefined_Cyr) {
    stTstVerifyTokenFromString(L"Неопределено", 0u, stTokenType::undefined, stLocation(0u, 12u, 0u, 1u, 0u, 0u));
}
