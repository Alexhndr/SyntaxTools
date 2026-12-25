#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ANY_CHAR_EXCEPT_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ANY_CHAR_EXCEPT_H


#include "../../common/fixed_stack_vector.h"
#include "../helper.h"


// The helper that is able to parse any character except specified 'charHelpers'
class stLhAnyCharExcept final : public stLxHelper {
public:
    explicit stLhAnyCharExcept() = default;
    stLhAnyCharExcept& AddChar(wchar_t char_);
    bool CheckStream(stLxStreamReader& streamReader) const override;

private:
    static const size_t CAPACITY_OF_CHARS = 32u;
    stFixedStackVector<wchar_t, CAPACITY_OF_CHARS> chars;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ANY_CHAR_EXCEPT_H
