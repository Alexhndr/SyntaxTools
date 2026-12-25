#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_AnKwBefore_Lat) {
    stTstVerifyTokenFromString(L"&Before", 1u, stTokenType::anKwBefore, stLocation(1u, 6u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_AnKwBefore_Cyr) {
    stTstVerifyTokenFromString(L"&Перед", 1u, stTokenType::anKwBefore, stLocation(1u, 5u, 1u, 1u, 0u, 1u));
}
