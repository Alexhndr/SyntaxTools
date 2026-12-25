#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Raise_Lat) {
    stTstVerifyTokenFromString(L"Raise", 0u, stTokenType::raise, stLocation(0u, 5u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Raise_Cyr) {
    stTstVerifyTokenFromString(L"ВызватьИсключение", 0u, stTokenType::raise, stLocation(0u, 17u, 0u, 1u, 0u, 0u));
}
