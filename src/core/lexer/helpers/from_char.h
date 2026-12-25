#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_FROM_CHAR_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_FROM_CHAR_H


#include "../helper.h"


// The helper that is able to parse a specified character 'char_'
class stLhFromChar final : public stLxHelper {
public:
    explicit stLhFromChar(const wchar_t char__)
        : char_(char__) {
    }
    
    bool CheckStream(stLxStreamReader& streamReader) const override;

private:
    wchar_t char_;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_FROM_CHAR_H
