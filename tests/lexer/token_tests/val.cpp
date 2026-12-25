#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Val_Lat) {
    stTstVerifyTokenFromString(L"Val", 0u, stTokenType::val, stLocation(0u, 3u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Val_Cyr) {
    stTstVerifyTokenFromString(L"Знач", 0u, stTokenType::val, stLocation(0u, 4u, 0u, 1u, 0u, 0u));
}
