#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Not_Lat) {
    stTstVerifyTokenFromString(L"Not", 0u, stTokenType::not_, stLocation(0u, 3u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Not_Cyr) {
    stTstVerifyTokenFromString(L"Не", 0u, stTokenType::not_, stLocation(0u, 2u, 0u, 1u, 0u, 0u));
}
