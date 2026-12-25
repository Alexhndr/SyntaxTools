#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Or_Lat) {
    stTstVerifyTokenFromString(L"Or", 0u, stTokenType::or_, stLocation(0u, 2u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Or_Cyr) {
    stTstVerifyTokenFromString(L"Или", 0u, stTokenType::or_, stLocation(0u, 3u, 0u, 1u, 0u, 0u));
}
