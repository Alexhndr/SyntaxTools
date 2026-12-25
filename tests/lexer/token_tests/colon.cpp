#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Colon) {
    stTstVerifyTokenFromString(L":", 0u, stTokenType::colon, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
}
