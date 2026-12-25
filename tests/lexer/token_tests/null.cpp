#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Null) {
    stTstVerifyTokenFromString(L"Null", 0u, stTokenType::null, stLocation(0u, 4u, 0u, 1u, 0u, 0u));
}
