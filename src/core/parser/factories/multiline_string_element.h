#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_MULTILINE_STRING_ELEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_MULTILINE_STRING_ELEMENT_H


#include "../rule_abs_factory.h"


// ...
class stPrMultilineStringElementFactory final : public stPrRuleAbsFactory {
public:
    explicit stPrMultilineStringElementFactory() = default;
    ~stPrMultilineStringElementFactory() override = default;
    stPoolUniquePtr<stPrRule> CreateRule() const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_MULTILINE_STRING_ELEMENT_H
