#include <gtest/gtest.h>

#include "helpers.h"


void stTstVerifyLocation(const stLocation& locationA, const stLocation& locationB) {
    ASSERT_EQ(locationA.indexOfFirstChr, locationB.indexOfFirstChr);
    ASSERT_EQ(locationA.lengthInChrs, locationB.lengthInChrs);
    ASSERT_EQ(locationA.indexOfFirstTkn, locationB.indexOfFirstTkn);
    ASSERT_EQ(locationA.lengthInTkns, locationB.lengthInTkns);
    ASSERT_EQ(locationA.lineNumber, locationB.lineNumber);
    ASSERT_EQ(locationA.indexOfFirstChrAtLine, locationB.indexOfFirstChrAtLine);
}


void stTstVerifyToken(const stToken& token, const stTokenType type, const stLocation& location) {
    ASSERT_EQ(token.type, type);
    stTstVerifyLocation(token.location.value(), location);
}
