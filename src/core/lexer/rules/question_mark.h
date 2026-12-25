#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_QUESTION_MARK_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_QUESTION_MARK_H


#include "../rule.h"


// Rule that parses question mark symbol ('?')
class stLrQuestionMark final : public stLxRule {
public:
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_QUESTION_MARK_H
