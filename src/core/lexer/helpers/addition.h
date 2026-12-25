#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ADDITION_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ADDITION_H


#include "../../common/fixed_stack_vector.h"
#include "../helper.h"


// 'And' group of helpers
//
// Each helper of 'helpers' array must be parsed to the whole group be parsed
class stLhAddition final : public stLxHelper {
public:
    explicit stLhAddition() = default;
    
    stLhAddition& AddHelper(const stLxHelper& helper);
    stLhAddition& AddHelper(stLxHelper&& helper);
    bool CheckStream(stLxStreamReader& streamReader) const override;

private:
    static const size_t CAPACITY_OF_HELPERS = 32u;
    stFixedStackVector<const stLxHelper*, CAPACITY_OF_HELPERS> helpers;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ADDITION_H
