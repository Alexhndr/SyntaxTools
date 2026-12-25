#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_PpKwAnd_Lat) {
    stTstVerifyTokenFromString(L"#And", 1u, stTokenType::ppKwAnd, stLocation(1u, 3u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_PpKwAnd_Cyr) {
    stTstVerifyTokenFromString(L"#И", 1u, stTokenType::ppKwAnd, stLocation(1u, 1u, 1u, 1u, 0u, 1u));
}
