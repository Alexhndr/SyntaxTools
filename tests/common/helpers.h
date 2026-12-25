#ifndef SYNTAX_TOOLS_TESTS_COMMON_HELPERS_H
#define SYNTAX_TOOLS_TESTS_COMMON_HELPERS_H


#include "../../src/core/token/token.h"


void stTstVerifyLocation(const stLocation& locationA, const stLocation& locationB);
void stTstVerifyToken(const stToken& token, stTokenType type, const stLocation& location);


#endif // SYNTAX_TOOLS_TESTS_COMMON_HELPERS_H
