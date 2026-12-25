#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_EndDo_Lat) {
    stTstVerifyTokenFromString(L"EndDo", 0u, stTokenType::endDo, stLocation(0u, 5u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_EndDo_Cyr) {
    stTstVerifyTokenFromString(L"КонецЦикла", 0u, stTokenType::endDo, stLocation(0u, 10u, 0u, 1u, 0u, 0u));
}
