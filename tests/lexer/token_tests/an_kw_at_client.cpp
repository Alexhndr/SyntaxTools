#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_AnKwAtClient_Lat) {
    stTstVerifyTokenFromString(L"&AtClient", 1u, stTokenType::anKwAtClient, stLocation(1u, 8u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_AnKwAtClient_Cyr) {
    stTstVerifyTokenFromString(L"&НаКлиенте", 1u, stTokenType::anKwAtClient, stLocation(1u, 9u, 1u, 1u, 0u, 1u));
}
