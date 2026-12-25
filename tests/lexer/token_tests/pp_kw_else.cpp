#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_PpKwElse_Lat) {
    stTstVerifyTokenFromString(L"#Else", 1u, stTokenType::ppKwElse, stLocation(1u, 4u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_PpKwElse_Cyr) {
    stTstVerifyTokenFromString(L"#Иначе", 1u, stTokenType::ppKwElse, stLocation(1u, 5u, 1u, 1u, 0u, 1u));
}
