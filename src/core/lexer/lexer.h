#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_LEXER_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_LEXER_H


#include "../token/token_stream.h"


struct stLexer final {
public:
    
    // Extracts token stream 'tokenStream' from program code string 'string'
    static bool FillTokenStream(const std::wstring& string, stTokenStream& tokenStream);
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_LEXER_H
