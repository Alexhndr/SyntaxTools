#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_QuestionMark) {
    stTstVerifyTokenFromString(L"?", 0u, stTokenType::questionMark, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
}
