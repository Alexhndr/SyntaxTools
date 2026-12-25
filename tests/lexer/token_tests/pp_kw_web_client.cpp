#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_PpKwWebClient_Lat) {
    stTstVerifyTokenFromString(L"#WebClient", 1u, stTokenType::ppKwWebClient, stLocation(1u, 9u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_PpKwWebClient_Cyr) {
    stTstVerifyTokenFromString(L"#ВебКлиент", 1u, stTokenType::ppKwWebClient, stLocation(1u, 9u, 1u, 1u, 0u, 1u));
}
