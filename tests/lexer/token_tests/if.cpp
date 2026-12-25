#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_If_Lat) {
    stTstVerifyTokenFromString(L"If", 0u, stTokenType::if_, stLocation(0u, 2u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_If_Cyr) {
    stTstVerifyTokenFromString(L"Если", 0u, stTokenType::if_, stLocation(0u, 4u, 0u, 1u, 0u, 0u));
}
