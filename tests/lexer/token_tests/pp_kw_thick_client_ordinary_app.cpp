#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_PpKwThickClientOrdinaryApp_Lat) {
    stTstVerifyTokenFromString(L"#ThickClientOrdinaryApplication", 1u, stTokenType::ppKwThickClientOrdinaryApp,
        stLocation(1u, 30u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_PpKwThickClientOrdinaryApp_Cyr) {
    stTstVerifyTokenFromString(L"#ТолстыйКлиентОбычноеПриложение", 1u, stTokenType::ppKwThickClientOrdinaryApp,
        stLocation(1u, 30u, 1u, 1u, 0u, 1u));
}
