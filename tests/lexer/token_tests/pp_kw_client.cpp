#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_PpKwClient_Lat) {
    stTstVerifyTokenFromString(L"#Client", 1u, stTokenType::ppKwClient, stLocation(1u, 6u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_PpKwClient_Cyr) {
    stTstVerifyTokenFromString(L"#Клиент", 1u, stTokenType::ppKwClient, stLocation(1u, 6u, 1u, 1u, 0u, 1u));
}
