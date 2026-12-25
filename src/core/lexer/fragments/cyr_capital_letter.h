// Lexer rule fragments that are parts of some lexer rules
// They allow to write shorter code while desribing lexer rule classes


#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_FRAGMENTS_CYR_CAPITAL_LETTER_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_FRAGMENTS_CYR_CAPITAL_LETTER_H


#include "../helper.h"


// Token fragment that consists of some cyrillic capital letter
// ([cyrillic capital letter a (0x0410) .. cyrillic capital letter ya (0x042f)])
// Cyrillic capital letter io (0x0401) isn't supported
//
// Example: 'wchar_t(0x0410)'
class stLfCyrCapitalLetter final : public stLxHelper {
public:
    bool CheckStream(stLxStreamReader& streamReader) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_FRAGMENTS_CYR_CAPITAL_LETTER_H
