#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_PpKwThen_Lat) {
    stTstVerifyTokenFromString(L"#Then", 1u, stTokenType::ppKwThen, stLocation(1u, 4u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_PpKwThen_Cyr) {
    stTstVerifyTokenFromString(L"#Тогда", 1u, stTokenType::ppKwThen, stLocation(1u, 5u, 1u, 1u, 0u, 1u));
}
