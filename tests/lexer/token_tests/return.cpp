#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Return_Lat) {
    stTstVerifyTokenFromString(L"Return", 0u, stTokenType::return_, stLocation(0u, 6u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Return_Cyr) {
    stTstVerifyTokenFromString(L"Возврат", 0u, stTokenType::return_, stLocation(0u, 7u, 0u, 1u, 0u, 0u));
}
