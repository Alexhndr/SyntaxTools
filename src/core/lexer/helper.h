#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_HELPER_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_HELPER_H


#include "stream_reader.h"


// Base lexer helper class
class stLxHelper {
public:
    virtual ~stLxHelper() = default;
    virtual bool CheckStream(stLxStreamReader& streamReader) const = 0;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_HELPER_H
