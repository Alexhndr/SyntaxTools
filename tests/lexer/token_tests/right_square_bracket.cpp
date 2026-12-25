#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_RightSquareBracket) {
    stTstVerifyTokenFromString(L"]", 0u, stTokenType::rightSquareBracket, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
}
