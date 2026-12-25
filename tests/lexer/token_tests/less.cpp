#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Less) {
    stTstVerifyTokenFromString(L"<", 0u, stTokenType::less, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
}
