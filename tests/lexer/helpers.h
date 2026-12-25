#ifndef SYNTAX_TOOLS_TESTS_LEXER_HELPERS_H
#define SYNTAX_TOOLS_TESTS_LEXER_HELPERS_H


#include "../../src/core/token/token.h"


void stTstVerifyTokenFromString(const std::wstring& string, size_t tokenIndex, stTokenType type,
    const stLocation& location);


#endif // SYNTAX_TOOLS_TESTS_LEXER_HELPERS_H
