#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Solidus) {
    stTstVerifyTokenFromString(L"/", 0u, stTokenType::solidus, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
}
