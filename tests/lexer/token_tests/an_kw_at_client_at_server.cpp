#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_AnKwAtClientAtServer_Lat) {
    stTstVerifyTokenFromString(L"&AtClientAtServer", 1u, stTokenType::anKwAtClientAtServer,
        stLocation(1u, 16u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_AnKwAtClientAtServer_Cyr) {
    stTstVerifyTokenFromString(L"&НаКлиентеНаСервере", 1u, stTokenType::anKwAtClientAtServer,
        stLocation(1u, 18u, 1u, 1u, 0u, 1u));
}
