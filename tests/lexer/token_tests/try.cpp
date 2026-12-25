#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Try_Lat) {
    stTstVerifyTokenFromString(L"Try", 0u, stTokenType::try_, stLocation(0u, 3u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Try_Cyr) {
    stTstVerifyTokenFromString(L"Попытка", 0u, stTokenType::try_, stLocation(0u, 7u, 0u, 1u, 0u, 0u));
}
