#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Then_Lat) {
    stTstVerifyTokenFromString(L"Then", 0u, stTokenType::then, stLocation(0u, 4u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Then_Cyr) {
    stTstVerifyTokenFromString(L"Тогда", 0u, stTokenType::then, stLocation(0u, 5u, 0u, 1u, 0u, 0u));
}
