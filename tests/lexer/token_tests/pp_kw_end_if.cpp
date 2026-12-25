#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_PpKwEndIf_Lat) {
    stTstVerifyTokenFromString(L"#EndIf", 1u, stTokenType::ppKwEndIf, stLocation(1u, 5u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_PpKwEndIf_Cyr) {
    stTstVerifyTokenFromString(L"#КонецЕсли", 1u, stTokenType::ppKwEndIf, stLocation(1u, 9u, 1u, 1u, 0u, 1u));
}
