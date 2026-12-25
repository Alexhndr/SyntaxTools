#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_HELPERS_ANY_OF_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_HELPERS_ANY_OF_H


#include "../../common/fixed_stack_vector.h"
#include "../helper.h"


// 'Or' group of helpers
//
// Any helper of 'helpers' array must be parsed to the whole group be parsed
class stPhAnyOf final : public stPrHelper {
public:
    explicit stPhAnyOf() = default;
    
    bool Check(stPrStreamReader& streamReader) override;
    void Reset() override;
    
    stPhAnyOf& AddHelper(stPrHelper* helper);

private:
    static const size_t CAPACITY_OF_HELPERS = 32u;
    stFixedStackVector<stPrHelper*, CAPACITY_OF_HELPERS> helpers;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_HELPERS_ANY_OF_H
