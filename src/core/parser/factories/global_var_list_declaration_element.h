#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_GLOBAL_VAR_LIST_DECLARATION_ELEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_GLOBAL_VAR_LIST_DECLARATION_ELEMENT_H


#include "../rule_abs_factory.h"


// ...
class stPrGlobalVarListDeclarationElementFactory final : public stPrRuleAbsFactory {
public:
    explicit stPrGlobalVarListDeclarationElementFactory() = default;
    ~stPrGlobalVarListDeclarationElementFactory() override = default;
    stPoolUniquePtr<stPrRule> CreateRule() const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_FACTORIES_GLOBAL_VAR_LIST_DECLARATION_ELEMENT_H
