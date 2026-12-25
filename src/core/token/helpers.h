#ifndef SYNTAX_TOOLS_SRC_CORE_TOKEN_HELPERS_H
#define SYNTAX_TOOLS_SRC_CORE_TOKEN_HELPERS_H


#include "token.h"


// Returns a string representation of the token 'token' that was extracted from the string 'string'
std::optional<std::wstring> stGetStringRepresentationOfToken(const std::wstring& string, const stToken& token);


#endif // SYNTAX_TOOLS_SRC_CORE_TOKEN_HELPERS_H
