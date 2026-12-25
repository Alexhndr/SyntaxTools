// Lexer rule fragments that are parts of some lexer rules
// They allow to write shorter code while desribing lexer rule classes


#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_FRAGMENTS_LETTER_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_FRAGMENTS_LETTER_H


#include "../helper.h"


// Token fragment that consists of some letter (both latin and cyrillic and both capital and small) (
// [A .. Z],
// [a .. z],
// [cyrillic capital letter a (0x0410) .. cyrillic capital letter ya (0x042f)],
// [cyrillic small letter a (0x0430) .. cyrillic small letter ya (0x044f)]
//
// Example: 'A'
class stLfLetter final : public stLxHelper {
public:
    bool CheckStream(stLxStreamReader& streamReader) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_FRAGMENTS_LETTER_H
