#include <gtest/gtest.h>

#include "../helpers.h"


TEST(stLexer, Token_AnAtClientAtServerNoContext_Lat) {
    stTstVerifyTokenFromString(L"&AtClientAtServerNoContext", 1u, stTokenType::anKwAtClientAtServerNoContext,
        stLocation(1u, 25u, 1u, 1u, 0u, 1u));
}


TEST(stLexer, Token_AnAtClientAtServerNoContext_Cyr) {
    stTstVerifyTokenFromString(L"&НаКлиентеНаСервереБезКонтекста", 1u, stTokenType::anKwAtClientAtServerNoContext,
        stLocation(1u, 30u, 1u, 1u, 0u, 1u));
}
