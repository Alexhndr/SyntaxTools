#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Comment_A) {
    stTstVerifyTokenFromString(L"// Comment A", 0u, stTokenType::comment, stLocation(0u, 12u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Comment_B) {
    stTstVerifyTokenFromString(L"// Комментарий А", 0u, stTokenType::comment, stLocation(0u, 16u, 0u, 1u, 0u, 0u));
}
