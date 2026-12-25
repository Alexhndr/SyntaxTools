#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Each_Lat) {
    stTstVerifyTokenFromString(L"Each", 0u, stTokenType::each, stLocation(0u, 4u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Each_Cyr) {
    stTstVerifyTokenFromString(L"Каждого", 0u, stTokenType::each, stLocation(0u, 7u, 0u, 1u, 0u, 0u));
}
