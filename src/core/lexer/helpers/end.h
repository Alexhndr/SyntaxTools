#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_END_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_END_H


#include "../helper.h"


// End of the parsed string. It hasn't any characters
class stLhEnd final : public stLxHelper {
public:
    bool CheckStream(stLxStreamReader& streamReader) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_END_H
