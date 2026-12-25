#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_ARGUMENT_LIST_FRAGMENT_ELEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_ARGUMENT_LIST_FRAGMENT_ELEMENT_H


#include "../rule_abs_factory.h"


// ...
class stPrArgumentListFragmentElementFactory final : public stPrRuleAbsFactory {
public:
    explicit stPrArgumentListFragmentElementFactory() = default;
    ~stPrArgumentListFragmentElementFactory() override = default;
    stPoolUniquePtr<stPrRule> CreateRule() const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_ARGUMENT_LIST_FRAGMENT_ELEMENT_H
