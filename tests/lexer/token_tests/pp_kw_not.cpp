#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_PpKwNot_Lat) {
    stTstVerifyTokenFromString(L"#Not", 1u, stTokenType::ppKwNot, stLocation(1u, 3u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_PpKwNot_Cyr) {
    stTstVerifyTokenFromString(L"#Не", 1u, stTokenType::ppKwNot, stLocation(1u, 2u, 1u, 1u, 0u, 1u));
}
