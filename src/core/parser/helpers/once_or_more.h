#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_HELPERS_ONCE_OR_MORE_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_HELPERS_ONCE_OR_MORE_H


#include "../../common/pool_unique_ptr_vector.h"
#include "../helper.h"
#include "../rule_abs_factory.h"


// The helper that is parsed when specified helper 'helper' is parsed once or several times straight (at least once)
class stPhOnceOrMore final : public stPrHelper {
public:
    explicit stPhOnceOrMore(const stPrRuleAbsFactory& ruleAbsFactory_)
       : ruleAbsFactory(ruleAbsFactory_) {
    }
    
    stPoolUniquePtrVector<stPrRule>& GetHelpers() { return helpers; }
    bool Check(stPrStreamReader& streamReader) override;
    void Reset() override;

private:
    const stPrRuleAbsFactory& ruleAbsFactory;
    stPoolUniquePtrVector<stPrRule> helpers;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_HELPERS_ONCE_OR_MORE_H
