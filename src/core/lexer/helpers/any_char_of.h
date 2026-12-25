#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ANY_CHAR_OF_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ANY_CHAR_OF_H


#include "../../common/fixed_stack_vector.h"
#include "../helper.h"


class stLhAnyCharOf final : public stLxHelper {
public:
    explicit stLhAnyCharOf() = default;
    stLhAnyCharOf& AddChar(wchar_t char_);
    bool CheckStream(stLxStreamReader& streamReader) const override;

private:
    static const size_t CAPACITY_OF_CHARS = 32u;
    stFixedStackVector<wchar_t, CAPACITY_OF_CHARS> chars;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ANY_CHAR_OF_H
