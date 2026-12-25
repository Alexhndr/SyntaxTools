#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_EndTry_Lat) {
    stTstVerifyTokenFromString(L"EndTry", 0u, stTokenType::endTry, stLocation(0u, 6u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_EndTry_Cyr) {
    stTstVerifyTokenFromString(L"КонецПопытки", 0u, stTokenType::endTry, stLocation(0u, 12u, 0u, 1u, 0u, 0u));
}
