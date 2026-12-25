#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_PpNumberSign) {
    stTstVerifyTokenFromString(L"#", 0u, stTokenType::ppNumberSign, stLocation(0u, 1u, 0u, 1u, 0u, 0u));
}
