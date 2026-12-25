// Lexer rule fragments that are parts of some lexer rules
// They allow to write shorter code while desribing lexer rule classes


#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_FRAGMENTS_LAT_CAPITAL_LETTER_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_FRAGMENTS_LAT_CAPITAL_LETTER_H


#include "../helper.h"


// Token fragment that consists of some latin capital letter ([A .. Z])
//
// Example: 'A'
class stLfLatCapitalLetter final : public stLxHelper {
public:
    bool CheckStream(stLxStreamReader& streamReader) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_FRAGMENTS_LAT_CAPITAL_LETTER_H
