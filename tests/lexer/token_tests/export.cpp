#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Export_Lat) {
    stTstVerifyTokenFromString(L"Export", 0u, stTokenType::export_, stLocation(0u, 6u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Export_Cyr) {
    stTstVerifyTokenFromString(L"Экспорт", 0u, stTokenType::export_, stLocation(0u, 7u, 0u, 1u, 0u, 0u));
}
