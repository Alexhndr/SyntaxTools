#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_AnKwAtServer_Lat) {
    stTstVerifyTokenFromString(L"&AtServer", 1u, stTokenType::anKwAtServer, stLocation(1u, 8u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_AnKwAtServer_Cyr) {
    stTstVerifyTokenFromString(L"&НаСервере", 1u, stTokenType::anKwAtServer, stLocation(1u, 9u, 1u, 1u, 0u, 1u));
}
