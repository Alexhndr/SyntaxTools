#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_And_Lat) {
    stTstVerifyTokenFromString(L"And", 0u, stTokenType::and_, stLocation(0u, 3u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_And_Cyr) {
    stTstVerifyTokenFromString(L"И", 0u, stTokenType::and_, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
}
