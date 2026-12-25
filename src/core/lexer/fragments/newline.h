// Lexer rule fragments that are parts of some lexer rules
// They allow to write shorter code while desribing lexer rule classes


#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_FRAGMENTS_NEWLINE_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_FRAGMENTS_NEWLINE_H


#include "../helper.h"


// Token fragment that consists of newline character (carriage return symbol (optionally) and line feed symbol (new line
// symbol))
//
// Example: '\r\n'
class stLfNewline final : public stLxHelper {
public:
    bool CheckStream(stLxStreamReader& streamReader) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_FRAGMENTS_NEWLINE_H
