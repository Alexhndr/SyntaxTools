#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Except_Lat) {
    stTstVerifyTokenFromString(L"Except", 0u, stTokenType::except, stLocation(0u, 6u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Except_Cyr) {
    stTstVerifyTokenFromString(L"Исключение", 0u, stTokenType::except, stLocation(0u, 10u, 0u, 1u, 0u, 0u));
}
