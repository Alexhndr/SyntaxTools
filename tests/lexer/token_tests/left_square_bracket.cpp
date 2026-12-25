#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_LeftSquareBracket) {
    stTstVerifyTokenFromString(L"[", 0u, stTokenType::leftSquareBracket, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
}
