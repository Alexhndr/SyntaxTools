#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_SUBSCRIPT_FRAGMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_SUBSCRIPT_FRAGMENT_H


#include "../rule_abs_factory.h"


// ...
class stPrSubscriptFragmentFactory final : public stPrRuleAbsFactory {
public:
    explicit stPrSubscriptFragmentFactory() = default;
    ~stPrSubscriptFragmentFactory() override = default;
    stPoolUniquePtr<stPrRule> CreateRule() const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_SUBSCRIPT_FRAGMENT_H
