#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_HELPERS_ADDITION_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_HELPERS_ADDITION_H


#include "../../common/fixed_stack_vector.h"
#include "../helper.h"


// 'And' group of helpers
//
// Each helper of 'helpers' array must be parsed to the whole group be parsed
class stPhAddition final : public stPrHelper {
public:
    explicit stPhAddition() = default;
    
    bool Check(stPrStreamReader& streamReader) override;
    void Reset() override;
    
    stPhAddition& AddHelper(stPrHelper* helper);

private:
    static const size_t CAPACITY_OF_HELPERS = 32u;
    stFixedStackVector<stPrHelper*, CAPACITY_OF_HELPERS> helpers;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_HELPERS_ADDITION_H
