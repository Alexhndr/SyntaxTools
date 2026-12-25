#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_For_Lat) {
    stTstVerifyTokenFromString(L"For", 0u, stTokenType::for_, stLocation(0u, 3u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_For_Cyr) {
    stTstVerifyTokenFromString(L"Для", 0u, stTokenType::for_, stLocation(0u, 3u, 0u, 1u, 0u, 0u));
}
