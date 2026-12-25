#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_HELPERS_SEVERAL_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_HELPERS_SEVERAL_H


#include "../../common/pool_unique_ptr_vector.h"
#include "../helper.h"
#include "../rule_abs_factory.h"


// The helper that is parsed when specified helper 'helper' is parsed once or isn't parsed
class stPhSeveral final : public stPrHelper {
public:
    explicit stPhSeveral(const stPrRuleAbsFactory& ruleAbsFactory_)
        : ruleAbsFactory(ruleAbsFactory_) {
    }
    
    stPoolUniquePtrVector<stPrRule>& GetHelpers() { return helpers; }
    bool Check(stPrStreamReader& streamReader) override;
    void Reset() override;

private:
    const stPrRuleAbsFactory& ruleAbsFactory;
    stPoolUniquePtrVector<stPrRule> helpers;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_HELPERS_SEVERAL_H
