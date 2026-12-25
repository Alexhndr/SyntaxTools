#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Await_Lat) {
    stTstVerifyTokenFromString(L"Await", 0u, stTokenType::await, stLocation(0u, 5u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Await_Cyr) {
    stTstVerifyTokenFromString(L"Ждать", 0u, stTokenType::await, stLocation(0u, 5u, 0u, 1u, 0u, 0u));
}
