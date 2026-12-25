#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_AnKwAfter_Lat) {
    stTstVerifyTokenFromString(L"&After", 1u, stTokenType::anKwAfter, stLocation(1u, 5u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_AnKwAfter_Cyr) {
    stTstVerifyTokenFromString(L"&После", 1u, stTokenType::anKwAfter, stLocation(1u, 5u, 1u, 1u, 0u, 1u));
}
