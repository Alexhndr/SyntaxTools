#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_RIGHT_SQUARE_BRACKET_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_RIGHT_SQUARE_BRACKET_H


#include "../rule.h"


// Rule that parses right square bracket symbol (']')
class stLrRightSquareBracket final : public stLxRule {
public:
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_RIGHT_SQUARE_BRACKET_H
