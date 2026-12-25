#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Identifier_A) {
    stTstVerifyTokenFromString(L"Identifier_1", 0u, stTokenType::identifier, stLocation(0u, 12u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Identifier_B) {
    stTstVerifyTokenFromString(L"Идентификатор_1", 0u, stTokenType::identifier, stLocation(0u, 15u, 0u, 1u, 0u, 0u));
}
