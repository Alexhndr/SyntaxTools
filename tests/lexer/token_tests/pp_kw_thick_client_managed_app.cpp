#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_PpKwThickClientManagedApp_Lat) {
    stTstVerifyTokenFromString(L"#ThickClientManagedApplication", 1u, stTokenType::ppKwThickClientManagedApp,
        stLocation(1u, 29u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_PpKwThickClientManagedApp_Cyr) {
    stTstVerifyTokenFromString(L"#ТолстыйКлиентУправляемоеПриложение", 1u, stTokenType::ppKwThickClientManagedApp,
        stLocation(1u, 34u, 1u, 1u, 0u, 1u));
}
