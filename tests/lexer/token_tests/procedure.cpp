#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_Procedure_Lat) {
    stTstVerifyTokenFromString(L"Procedure", 0u, stTokenType::procedure, stLocation(0u, 9u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_Procedure_Cyr) {
    stTstVerifyTokenFromString(L"Процедура", 0u, stTokenType::procedure, stLocation(0u, 9u, 0u, 1u, 0u, 0u));
}
