#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_PpKwElseIf_Lat) {
    stTstVerifyTokenFromString(L"#ElsIf", 1u, stTokenType::ppKwElseIf, stLocation(1u, 5u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_PpKwElseIf_Cyr) {
    stTstVerifyTokenFromString(L"#ИначеЕсли", 1u, stTokenType::ppKwElseIf, stLocation(1u, 9u, 1u, 1u, 0u, 1u));
}
