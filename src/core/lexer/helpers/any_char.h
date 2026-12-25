#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ANY_CHAR_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ANY_CHAR_H


#include "../helper.h"


// The helper that is able to parse any character
class stLhAnyChar final : public stLxHelper {
public:
    bool CheckStream(stLxStreamReader& streamReader) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ANY_CHAR_H
