#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_RemoveHandler_Lat) {
    stTstVerifyTokenFromString(L"RemoveHandler", 0u, stTokenType::removeHandler, stLocation(0u, 13u, 0u, 1u, 0u, 0u));
}


TEST(stLexer, Token_RemoveHandler_Cyr) {
    stTstVerifyTokenFromString(L"УдалитьОбработчик", 0u, stTokenType::removeHandler,
        stLocation(0u, 17u, 0u, 1u, 0u, 0u));
}
