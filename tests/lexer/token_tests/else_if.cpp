#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_ElseIf_Lat) {
    stTstVerifyTokenFromString(L"ElsIf", 0u, stTokenType::elseIf, stLocation(0u, 5u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_ElseIf_Cyr) {
    stTstVerifyTokenFromString(L"ИначеЕсли", 0u, stTokenType::elseIf, stLocation(0u, 9u, 0u, 1u, 0u, 0u));
}
