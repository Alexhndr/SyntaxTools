#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ANY_CHAR_OF_INTERVAL_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ANY_CHAR_OF_INTERVAL_H


#include "../helper.h"


// The helper that is able to parse any character of a specified character interval
//
// The interval begins from 'startChar' character and ends from 'endChar' character
class stLhAnyCharOfInterval final : public stLxHelper {
public:
    explicit stLhAnyCharOfInterval(const wchar_t startChar_, const wchar_t endChar_)
        : startChar(startChar_),
        endChar(endChar_) {
    }
    
    bool CheckStream(stLxStreamReader& streamReader) const override;

private:
    wchar_t startChar;
    wchar_t endChar;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ANY_CHAR_OF_INTERVAL_H
