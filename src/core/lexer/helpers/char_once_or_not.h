#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_CHAR_ONCE_OR_NOT_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_CHAR_ONCE_OR_NOT_H


#include "../helper.h"


// The helper that is parsed when specified helper 'helper' is parsed once or isn't parsed
class stLhCharOnceOrNot final : public stLxHelper {
public:
    explicit stLhCharOnceOrNot(const wchar_t char__)
        : char_(char__) {
    }
    
    bool CheckStream(stLxStreamReader& streamReader) const override;

private:
    wchar_t char_;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_CHAR_ONCE_OR_NOT_H
