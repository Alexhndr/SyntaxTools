#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ANY_OF_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ANY_OF_H


#include "../../common/fixed_stack_vector.h"
#include "../helper.h"


// 'Or' group of helpers
//
// Any helper of 'helpers' array must be parsed to the whole group be parsed
class stLhAnyOf final : public stLxHelper {
public:
    explicit stLhAnyOf() = default;
    
    stLhAnyOf& AddHelper(const stLxHelper& helper);
    stLhAnyOf& AddHelper(stLxHelper&& helper);
    bool CheckStream(stLxStreamReader& streamReader) const override;

private:
    static const size_t CAPACITY_OF_HELPERS = 32u;
    stFixedStackVector<const stLxHelper*, CAPACITY_OF_HELPERS> helpers;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ANY_OF_H
