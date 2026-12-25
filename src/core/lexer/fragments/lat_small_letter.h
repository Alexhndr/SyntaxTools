// Lexer rule fragments that are parts of some lexer rules
// They allow to write shorter code while desribing lexer rule classes


#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_FRAGMENTS_LAT_SMALL_LETTER_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_FRAGMENTS_LAT_SMALL_LETTER_H


#include "../helper.h"


// Token fragment that consists of some latin small letter ([a .. z])
//
// Example: 'a'
class stLfLatSmallLetter final : public stLxHelper {
public:
    bool CheckStream(stLxStreamReader& streamReader) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_FRAGMENTS_LAT_SMALL_LETTER_H
