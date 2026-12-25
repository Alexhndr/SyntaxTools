#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_PpIdentifier_A) {
    stTstVerifyTokenFromString(L"#Region_1", 1u, stTokenType::ppIdentifier, stLocation(1u, 8u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_PpIdentifier_B) {
    stTstVerifyTokenFromString(L"#Область_1", 1u, stTokenType::ppIdentifier, stLocation(1u, 9u, 1u, 1u, 0u, 1u));
}
