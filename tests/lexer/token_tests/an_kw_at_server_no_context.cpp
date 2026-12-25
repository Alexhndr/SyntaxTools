#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_AnAtServerNoContext_Lat) {
    stTstVerifyTokenFromString(L"&AtServerNoContext", 1u, stTokenType::anKwAtServerNoContext,
        stLocation(1u, 17u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_AnAtServerNoContext_Cyr) {
    stTstVerifyTokenFromString(L"&НаСервереБезКонтекста", 1u, stTokenType::anKwAtServerNoContext,
        stLocation(1u, 21u, 1u, 1u, 0u, 1u));
}
