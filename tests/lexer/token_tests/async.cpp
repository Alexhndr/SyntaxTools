#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Async_Lat) {
    stTstVerifyTokenFromString(L"Async", 0u, stTokenType::async, stLocation(0u, 5u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Async_Cyr) {
    stTstVerifyTokenFromString(L"Асинх", 0u, stTokenType::async, stLocation(0u, 5u, 0u, 1u, 0u, 0u));
}
