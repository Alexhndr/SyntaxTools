// Lexer rule fragments that are parts of some lexer rules
// They allow to write shorter code while desribing lexer rule classes


#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_FRAGMENTS_CYR_SMALL_LETTER_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_FRAGMENTS_CYR_SMALL_LETTER_H


#include "../helper.h"


// Token fragment that consists of some cyrillic small letter
// ([cyrillic small letter a (0x0430) .. cyrillic small letter ya (0x044f)])
// Cyrillic small letter io (0x0451) isn't supported
//
// Example: 'wchar_t(0x0430)'
class stLfCyrSmallLetter final : public stLxHelper {
public:
    bool CheckStream(stLxStreamReader& streamReader) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_FRAGMENTS_CYR_SMALL_LETTER_H
