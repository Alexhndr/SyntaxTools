#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_PpKwRegion_Lat) {
    stTstVerifyTokenFromString(L"#Region", 1u, stTokenType::ppKwRegion, stLocation(1u, 6u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_PpKwRegion_Cyr) {
    stTstVerifyTokenFromString(L"#Область", 1u, stTokenType::ppKwRegion, stLocation(1u, 7u, 1u, 1u, 0u, 1u));
}
