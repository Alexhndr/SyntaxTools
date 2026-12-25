#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_AddHandler_Lat) {
    stTstVerifyTokenFromString(L"AddHandler", 0u, stTokenType::addHandler, stLocation(0u, 10u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_AddHandler_Cyr) {
    stTstVerifyTokenFromString(L"ДобавитьОбработчик", 0u, stTokenType::addHandler, stLocation(0u, 18u, 0u, 1u, 0u, 0u));
}
