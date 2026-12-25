#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_EndProcedure_Lat) {
    stTstVerifyTokenFromString(L"EndProcedure", 0u, stTokenType::endProcedure, stLocation(0u, 12u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_EndProcedure_Cyr) {
    stTstVerifyTokenFromString(L"КонецПроцедуры", 0u, stTokenType::endProcedure, stLocation(0u, 14u, 0u, 1u, 0u, 0u));
}
