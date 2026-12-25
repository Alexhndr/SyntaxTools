#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_StringEnding_A) {
    stTstVerifyTokenFromString(L"|Ending\"", 0u, stTokenType::stringEnding, stLocation(0u, 8u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_StringEnding_B) {
    stTstVerifyTokenFromString(L"|Конец\"", 0u, stTokenType::stringEnding, stLocation(0u, 7u, 0u, 1u, 0u, 0u));
}
