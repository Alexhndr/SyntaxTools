#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_PpKwOr_Lat) {
    stTstVerifyTokenFromString(L"#Or", 1u, stTokenType::ppKwOr, stLocation(1u, 2u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_PpKwOr_Cyr) {
    stTstVerifyTokenFromString(L"#Или", 1u, stTokenType::ppKwOr, stLocation(1u, 3u, 1u, 1u, 0u, 1u));
}
