#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_PpKwEndRegion_Lat) {
    stTstVerifyTokenFromString(L"#EndRegion", 1u, stTokenType::ppKwEndRegion, stLocation(1u, 9u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_PpKwEndRegion_Cyr) {
    stTstVerifyTokenFromString(L"#КонецОбласти", 1u, stTokenType::ppKwEndRegion, stLocation(1u, 12u, 1u, 1u, 0u, 1u));
}
