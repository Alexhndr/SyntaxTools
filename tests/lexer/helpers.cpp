#include <gtest/gtest.h>

#include "../../src/core/lexer/lexer.h"
#include "../common/helpers.h"
#include "helpers.h"


void stTstVerifyTokenFromString(const std::wstring& string, const size_t tokenIndex, const stTokenType type,
    const stLocation& location) {
    stTokenStream tokenStream;
    if (!stLexer::FillTokenStream(string, tokenStream)) {
        FAIL();
    }
    
    if (tokenStream.size() <= tokenIndex) {
        FAIL();
    }
    
    stTstVerifyToken(tokenStream[tokenIndex], type, location);
}
