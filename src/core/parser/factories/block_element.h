#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_BLOCK_ELEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_BLOCK_ELEMENT_H


#include "../rule_abs_factory.h"


// ...
class stPrBlockElementFactory final : public stPrRuleAbsFactory {
public:
    explicit stPrBlockElementFactory() = default;
    ~stPrBlockElementFactory() override = default;
    stPoolUniquePtr<stPrRule> CreateRule() const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_BLOCK_ELEMENT_H
