#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_StringContinuation_A) {
    stTstVerifyTokenFromString(L"|Continue\n", 0u, stTokenType::stringContinuation, stLocation(0u, 9u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_StringContinuation_B) {
    stTstVerifyTokenFromString(L"|Продолжение\n", 0u, stTokenType::stringContinuation,
        stLocation(0u, 12u, 0u, 1u, 0u, 0u));
}
