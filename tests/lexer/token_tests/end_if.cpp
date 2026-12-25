#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_EndIf_Lat) {
    stTstVerifyTokenFromString(L"EndIf", 0u, stTokenType::endIf, stLocation(0u, 5u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_EndIf_Cyr) {
    stTstVerifyTokenFromString(L"КонецЕсли", 0u, stTokenType::endIf, stLocation(0u, 9u, 0u, 1u, 0u, 0u));
}
