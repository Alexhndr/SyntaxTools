#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_PpKwIf_Lat) {
    stTstVerifyTokenFromString(L"#If", 1u, stTokenType::ppKwIf, stLocation(1u, 2u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_PpKwIf_Cyr) {
    stTstVerifyTokenFromString(L"#Если", 1u, stTokenType::ppKwIf, stLocation(1u, 4u, 1u, 1u, 0u, 1u));
}
