#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_EndFunction_Lat) {
    stTstVerifyTokenFromString(L"EndFunction", 0u, stTokenType::endFunction, stLocation(0u, 11u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_EndFunction_Cyr) {
    stTstVerifyTokenFromString(L"КонецФункции", 0u, stTokenType::endFunction, stLocation(0u, 12u, 0u, 1u, 0u, 0u));
}
